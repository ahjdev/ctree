#pragma once
#include <filesystem>
#include <optional>
#include <string>

namespace fs = std::filesystem;

namespace ctree
{
    struct Options
    {
        bool help = false;
        bool dir_only = false;
        bool show_hidden = false;
        std::optional<int> depth;
        std::optional<std::string> glob;
        fs::path path = fs::current_path();

        Options() = default;
        Options(int argc, char* argv[]);
    };
}
