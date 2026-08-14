#include "ctree/tree.hpp";
#include "ctree/options.hpp";
#ifdef _WIN32
#include <windows.h>
#endif
#include <iostream>
#include <string>
#include <string_view>
#include <vector>
#include <algorithm>
#include <filesystem>
#include <optional>
#include <stdexcept>

int main(int argc, char* argv[])
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    ctree::Options options(argc, argv);

    if (!fs::exists(options.path))
    {
        std::cerr << "Error: path does not exist: " << options.path << '\n';
        return 1;
    }

    if (!fs::is_directory(options.path))
    {
        std::cerr << "Error: path is not a directory\n";
        return 1;
    }

    ctree::Tree tree{ options };
    tree.print();
    return 0;
}
