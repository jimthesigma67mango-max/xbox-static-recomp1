#include <iostream>
#include <string_view>

namespace {

void print_help(std::ostream& out) {
    out << "Xbox Static Recompilation Toolkit (early scaffold)\n"
           "Usage: xbox-recomp <command> [options]\n\n"
           "Commands:\n"
           "  help       Show this help message\n"
           "  version    Show version information\n\n"
           "Analysis and translation commands are not implemented yet.\n"
           "This program does not execute input files.\n";
}

} // namespace

int main(int argc, char* argv[]) {
    if (argc == 1 || std::string_view(argv[1]) == "--help" ||
        std::string_view(argv[1]) == "-h" || std::string_view(argv[1]) == "help") {
        print_help(std::cout);
        return 0;
    }

    if (std::string_view(argv[1]) == "--version" ||
        std::string_view(argv[1]) == "version") {
        std::cout << "xbox-recomp 0.1.0 (scaffold)\n";
        return 0;
    }

    std::cerr << "Command not implemented: " << argv[1]
              << "\nRun 'xbox-recomp --help' for available commands.\n";
    return 2;
}
