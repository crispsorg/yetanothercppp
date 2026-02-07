#include <gtest/gtest.h>
#include <yetanothercppp/app.hpp>

namespace yetanothercppp {

class AppTest : public ::testing::Test {
protected:
    App app;
};

TEST_F(AppTest, AddReturnsCorrectSum) {
    EXPECT_EQ(app.add(2, 3), 5);
    EXPECT_EQ(app.add(-1, 1), 0);
    EXPECT_EQ(app.add(0, 0), 0);
}

TEST_F(AppTest, GreetReturnsCorrectMessage) {
    EXPECT_EQ(app.greet("World"), "Hello, World!");
    EXPECT_EQ(app.greet("User"), "Hello, User!");
}

} // namespace yetanothercppp
