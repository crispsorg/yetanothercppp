#ifndef YETANOTHERCPPP_APP_HPP
#define YETANOTHERCPPP_APP_HPP

#include <string>

namespace yetanothercppp {

class App {
public:
    App();
    ~App();

    // Disable copy
    App(const App&) = delete;
    App& operator=(const App&) = delete;

    // Enable move
    App(App&&) = default;
    App& operator=(App&&) = default;

    /// Run the application
    int run();

    /// Add two numbers
    int add(int a, int b) const;

    /// Generate a greeting
    std::string greet(const std::string& name) const;
};

} // namespace yetanothercppp

#endif // YETANOTHERCPPP_APP_HPP
