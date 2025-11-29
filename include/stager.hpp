#include <structs.hpp>
#include <memory>

struct BlobDeleter {
    void operator()(Blob *Blob) const noexcept;
};

using BlobPtr = std::unique_ptr<Blob, BlobDeleter>;

struct Stage_t {
    std::vector<BlobPtr*> staged_files{};
};



class Stage {
    public:
        bool remove(Stage_t *curr_stage, BlobPtr *curr_blob);
        bool add(Stage_t *curr_stage, BlobPtr *curr_blob);
        Tree *finalize(Stage_t *curr_stage);
};