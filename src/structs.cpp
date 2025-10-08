#include <headers.hpp>

struct Change { //SHA1 hash
    std::string old_line_hash;
    std::string new_line_hash;
};

struct Commit {
    std::string Message;
    std::vector<Change> changes; 
};

struct Branch {
    std::string name;
    std::vector<Commit> commits;
};