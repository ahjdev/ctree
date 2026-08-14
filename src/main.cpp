#include "ctree/tree.hpp"
#include "ctree/options.hpp"
#include <iostream>
#include <filesystem>
#ifdef _WIN32
#include <windows.h>
#endif

int main(int argc, char* argv[])
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    ctree::Options options(argc, argv);

    if (!std::filesystem::exists(options.path))
    {
        std::cerr << "Error: path does not exist: " << options.path << '\n';
        return 1;
    }

    if (!std::filesystem::is_directory(options.path))
    {
        std::cerr << "Error: path is not a directory\n";
        return 1;
    }

    ctree::Tree tree{ options };
    tree.print();
    return 0;
}
