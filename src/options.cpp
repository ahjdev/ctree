#include "ctree/options.hpp"
#include <stdexcept>
#include <string_view>

ctree::Options::Options(int argc, char* argv[])
{
    for (int i = 1; i < argc; ++i)
    {
        std::string_view arg{ argv[i] };

        if (arg == "--help") {
            help = true;
        }
        else if (arg == "--dirs") {
            dir_only = true;
        }
        else if (!arg.starts_with('--')) {
            path = arg;
        }
        else {
            if (i + 1 >= argc) {
                throw std::runtime_error("Missing value for " + std::string(arg));
            }

            if (arg == "--glob") {
                glob = argv[++i];
            }
            else if (arg == "--depth") {
                depth = std::stoi(argv[++i]);
            }
        }
    }
}
