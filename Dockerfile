FROM gcc:13 AS builder

RUN apt-get update && apt-get install -y cmake

WORKDIR /app
COPY . .

RUN cmake -B build -DCMAKE_BUILD_TYPE=Release -DBUILD_TESTING=OFF
RUN cmake --build build

FROM debian:bookworm-slim

WORKDIR /app
COPY --from=builder /app/build/src/yetanothercppp .

RUN useradd -m appuser
USER appuser

ENTRYPOINT ["./yetanothercppp"]
