#include <string>
#include <vector>

struct Config {
    int port{};                  // Zero-initialized to 0
    bool enabled{true};          // Initialized to true
    std::string host{};          // Default-constructed ("")
    std::vector<int> items{};    // Empty vector

    Config() = default;          // Uses all the {} defaults above
    Config(int p) : port{p} {}   // Overrides 'port'; 'enabled', 'host', and 'items' still use {}
};
