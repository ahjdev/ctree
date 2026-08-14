#pragma once
#include "utils.hpp"
#include "options.hpp"

namespace fs = std::filesystem;

namespace ctree
{
    class Tree
    {
    private:

        fs::path root;
        Options options;
        std::vector<fs::directory_entry> get_entries() const;
        std::string get_prefix(const std::vector<bool>& ancestors) const;
        void print_path(const std::string& prefix, bool is_last, const fs::directory_entry& entry) const;
        void print(std::vector<bool> ancestors, int current_depth = 0) const;
    public:
        Tree(Options options): Tree(options.path, options) {}
        explicit Tree(fs::path path = fs::current_path(), Options options = {}) : root{ path }, options{ std::move(options) } {}
        void print() const;
    };
}
