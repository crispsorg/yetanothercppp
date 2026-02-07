#include <iostream>
#include <yetanothercppp/app.hpp>
#include <yetanothercppp/version.hpp>

int main(int argc, char* argv[]) {
    std::cout << "yetanothercppp v" << yetanothercppp::VERSION << std::endl;

    yetanothercppp::App app;

    if (argc > 1) {
        std::string command(argv[1]);
        if (command == "--version" || command == "-v") {
            return 0;
        }
        if (command == "--help" || command == "-h") {
            std::cout << "Usage: yetanothercppp [OPTIONS]" << std::endl;
            std::cout << "Options:" << std::endl;
            std::cout << "  -h, --help     Show this help message" << std::endl;
            std::cout << "  -v, --version  Show version" << std::endl;
            return 0;
        }
    }

    return app.run();
}
