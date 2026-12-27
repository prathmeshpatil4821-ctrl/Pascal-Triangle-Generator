#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main() {
    int rows;
    char extra;
    std::string line;
    if (!std::getline(std::cin, line)) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    std::istringstream input(line);
    if (!(input >> rows) || (input >> extra) || rows < 1 || rows > 20) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    std::vector<int> row;
    for (int i = 0; i < rows; i++) {
        row.push_back(1);
        // Work right to left so the previous row is not overwritten too early.
        for (int j = i - 1; j >= 1; j--) {
            row[j] += row[j - 1];
        }
        for (int j = 0; j <= i; j++) {
            if (j > 0) std::cout << ' ';
            std::cout << row[j];
        }
        std::cout << '\n';
    }
    return 0;
}
