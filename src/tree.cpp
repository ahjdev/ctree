#include "ctree/tree.hpp"
#include <string>
#include <iostream>

std::vector<fs::directory_entry> ctree::Tree::get_entries() const
{
    std::vector<fs::directory_entry> entries;
    for (const auto& entry : fs::directory_iterator{ root }) {
        if (!options.dir_only || entry.is_directory()) {
            entries.push_back(entry);
        }
    }

    std::sort(entries.begin(), entries.end(), [](const auto& a, const auto& b) {
        if (a.is_directory() != b.is_directory())
            return a.is_directory();
        return a.path().filename() < b.path().filename();
    });

    return entries;
}
std::string ctree::Tree::get_prefix(const std::vector<bool>& ancestors) const
{
    std::string prefix{};

    for (bool has_sibling : ancestors) {
        int repeat = 4;

        if (has_sibling) {
            prefix += vertical;
            repeat--;
        }

        prefix += std::string(repeat, ' ');
    }

    return prefix;
}

void ctree::Tree::print() const
{
    std::cout << root.filename().string() << "\n";
    print({}, 0);
}

void ctree::Tree::print(std::vector<bool> ancestors, int current_depth) const
{
    if (options.depth.has_value() && current_depth > options.depth.value()) {
        return;
    }
    
    std::vector<fs::directory_entry> entries = get_entries();
    std::string prefix = get_prefix(ancestors);

    for (std::size_t i = 0; i < entries.size(); ++i) {
        bool is_last = i == entries.size() - 1;
        const fs::directory_entry& entry = entries[i];
        print_path(prefix, is_last, entry);

        if (entry.is_directory()) {
            std::vector<bool> next_ancestors = ancestors;
            next_ancestors.push_back(!is_last);
            Tree sub{ entry.path(), options };
            sub.print(next_ancestors, current_depth + 1);
            if (!is_last && !options.dir_only) {
                std::cout << prefix << "│   " << "\n";
            }
        }
    }
}

void ctree::Tree::print_path(const std::string& prefix, bool is_last, const fs::directory_entry& entry) const
{
    std::cout << prefix << (is_last ? last_branch : branch);
    std::cout << entry.path().filename().string() << "\n";
}
