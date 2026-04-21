#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    // 1. Write to original.txt
    ofstream outFile("original.txt");

    if (!outFile.is_open()) {
        cout << "Error creating file!\n";
        return 1;
    }

    outFile << "One\nTwo\nThree\nFour\nFive\nSix\n";
    outFile.close();

    // 2. Read from original.txt
    ifstream inFile("original.txt");

    if (!inFile.is_open()) {
        cout << "Error opening file!\n";
        return 1;
    }

    vector<string> words;
    string line;

    while (getline(inFile, line)) {
        words.push_back(line);
    }
    inFile.close();

    // 3. Sort alphabetically
    sort(words.begin(), words.end());

    // 4. Write to sorted.txt
    ofstream sortedFile("sorted.txt");

    if (!sortedFile.is_open()) {
        cout << "Error creating sorted file!\n";
        return 1;
    }

    for (string w : words) {
        sortedFile << w << endl;
    }

    sortedFile.close();

    cout << "Sorting completed successfully!\n";
    return 0;
}