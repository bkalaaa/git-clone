#include <headers.hpp>
#include <cxxopts.hpp>
#include <structs.hpp>
#include <stager.hpp>

// cxxopts docs https://github.com/jarro2783/cxxopts?tab=readme-ov-file

Commit *createCommit(std::string message);

int main(int argc, char* argv[]) {
    if (argc <= 2) {
        std::cout << "insufficient arguments" << std::endl;
        return 1;
    }
    cxxopts::Options options("Git", "Git clone.");

    Branch main_branch{"Main"};
    Stage_t curr_stage;

    options.add_options()
        ("h,help", "Help")
        ("a,add", "Add file to staging")
        ("commit", "Create commit")
        ("b,branch", "Branch action")
        ("checkout", "Switch branches");
    
    /*
    if add
    
    */
    /*
    when 3 check for help, add, commit, branch, checkout   
    */
}

/*
Branch:
hashmap of branches
newbranch
switch
push; commitstack append.
merge
Commit:
create; then push to com.stack


*/

 Commit *createCommit(std::string message, Tree *root_tree) {
    Commit new_commit{message, root_tree};
    return &new_commit;
 }