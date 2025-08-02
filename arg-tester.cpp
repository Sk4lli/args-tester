#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>
#include <map>

int main(int argc, char* argv[]) {
    // Programmname
    std::cout << "Program: " << argv[0] << std::endl;

    // Aktuelle Uhrzeit
    std::time_t now = std::time(nullptr);
    std::tm* localTime = std::localtime(&now);
    std::cout << "Current time: "
              << std::put_time(localTime, "%H:%M:%S")
              << std::endl;

    // Argumente analysieren
    std::map<std::string, std::string> arguments;

    for (int i = 1; i < argc - 1; ++i) {
        std::string key = argv[i];
        if (key.rfind("-", 0) == 0) { // beginnt mit '-'
            std::string value = argv[i + 1];
            arguments[key.substr(1)] = value; // ohne '-'
            ++i; // nächsten überspringen
        }
    }

    // Ausgabe der Argumente
    if (!arguments.empty()) {
        std::cout << "\nParsed arguments:\n";
        for (const auto& [key, value] : arguments) {
            std::cout << "  " << key << " = " << value << "\n";
        }
    } else {
        std::cout << "\nNo arguments provided.\n";
    }

    return 0;
}
