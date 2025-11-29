#ifndef STRUCTS_HPP
#define STRUCTS_HPP

#include <cstdio>
#include <string>
#include <vector>

using Name_t = long long;
using LineNum = long double;
using iNode_t = long long;

struct Blob {
    Name_t Name;
    iNode_t file_id;
    std::FILE* fp;
};

struct Tree {
    Name_t Name;
    std::vector<BlobPtr*> directory;
};

struct Commit {
    std::string Name;
    Tree* root_tree = NULL;
};

struct CommitStack {
    std::vector<Commit*> Stack;
};

struct Branch {
    std::string Name;
    CommitStack Commits{};
};

#endif // STRUCTS_HPP
