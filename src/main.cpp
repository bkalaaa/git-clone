#include <headers.hpp>
#include <cxxopts.hpp>

// cxxopts docs https://github.com/jarro2783/cxxopts?tab=readme-ov-file

int main(int argc, char* argv[]) {
    if (argc <= 2) {
        std::cout << "insufficient arguments" << std::endl;
        return 1;
    }
    /*
    when 3 check for help, add, commit, branch, checkout   
    */
}