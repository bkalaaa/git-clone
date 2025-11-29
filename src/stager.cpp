#include <stager.hpp>
#include <structs.hpp>
#include <headers.hpp>


bool Stage::remove(Stage_t *curr_stage, BlobPtr *curr_blob) {
    bool erased{false};

    for (int i = 0; i < curr_stage->staged_files.size(); i++) {
        BlobPtr *check_blob = curr_stage->staged_files[i];

        if (check_blob == curr_blob) {
            curr_stage->staged_files.erase(curr_stage->staged_files.begin() + i);
            return true;
        }
    }
    return false;
}

bool Stage::add(Stage_t *curr_stage, BlobPtr *curr_blob) {
    curr_stage->staged_files.push_back(curr_blob);
    return true;
}

Tree *Stage::finalize(Stage_t *curr_stage) { // attach to commit
    Tree root_tree{1, curr_stage->staged_files};
    curr_stage->staged_files.clear();
    return &root_tree;
}