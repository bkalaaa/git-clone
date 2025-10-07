#ifndef UTILS_HPP
#define UTILS_HPP

#include <string>
#include <iostream>

// Simple utility function declaration
std::string greet(const std::string& name);

// Inline helper function definition
inline void log_message(const std::string& msg) {
    std::cout << "[LOG] " << msg << std::endl;
}

#endif // UTILS_HPP÷÷