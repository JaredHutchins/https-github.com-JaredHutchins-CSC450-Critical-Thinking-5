// CSC450 Week 5 Critical Thinking Assignment
// Program appends user input to a file and creates a reversed version line by line.

#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>

const std::string srcFile = "CSC450_CT5_mod5.txt";
const std::string revFile = "CSC450-mod5-reverse.txt";
const std::size_t maxLen = 1000;

// Read a line from the user and ensure it does not exceed maxLen
std::string getUserLine() {
    std::string userLine;
    while (true) {
        std::cout << "Enter a line to append: ";
        std::getline(std::cin, userLine);

        if (userLine.empty()) {
            std::cout << "Error: input cannot be blank. Try again.\n";
            continue;
        }
        if (userLine.length() > maxLen) {
            std::cout << "Error: input exceeds maximum length of 1000 characters. Try again.\n";
            continue;
        }
        return userLine;
    }
}

// Append one line of input to the source file without overwriting existing data
void appendLineToFile(const std::string& filePath, const std::string& userLine) {
    std::ofstream out(filePath, std::ios::app);
    if (!out) {
        std::cout << "Could not open " << filePath << " for appending.\n";
        return;
    }
    out << userLine << '\n';
}

// Reverse the characters of each line in the source file and write to the destination file
void reverseFile(const std::string& src, const std::string& dst) {
    std::ifstream in(src);
    if (!in) {
        std::cout << "Could not open " << src << " for reading.\n";
        return;
    }

    std::ofstream out(dst);
    if (!out) {
        std::cout << "Could not open " << dst << " for writing.\n";
        return;
    }

    std::string line;
    while (std::getline(in, line)) {
        // Remove trailing '\r' to avoid misplaced carriage returns when reversing
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        // Reverse characters of the current line
        std::reverse(line.begin(), line.end());
        out << line << '\n';
    }
}

int main() {
    // Step 1: Get user input and append it to the source file
    std::string userLine = getUserLine();
    appendLineToFile(srcFile, userLine);

    // Step 2: Reverse each line of the source file and write results to the destination file
    reverseFile(srcFile, revFile);

    // Display confirmation messages
    std::cout << "Appended input to " << srcFile << "\n";
    std::cout << "Reversed contents written to " << revFile << "\n";

    return 0;
}