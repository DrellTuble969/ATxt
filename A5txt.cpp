#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Create and write to color.txt
    ofstream outFile("color.txt");

    if (!outFile.is_open()) {
        cout << "Error: Unable to create color.txt" << endl;
        return 1;
    }

    outFile << "Red" << endl;
    outFile << "Blue" << endl;
    outFile << "Green" << endl;
    outFile << "Yellow" << endl;
    outFile << "Purple" << endl;

    outFile.close();

    // Read from color.txt
    ifstream inFile("color.txt");

    if (!inFile.is_open()) {
        cout << "Error: Unable to open color.txt" << endl;
        return 1;
    }

    // Create copy file
    ofstream copyFile("color_copy.txt");

    if (!copyFile.is_open()) {
        cout << "Error: Unable to create color_copy.txt" << endl;
        inFile.close();
        return 1;
    }

    string line;

    while (getline(inFile, line)) {
        copyFile << line << endl;
    }

    inFile.close();
    copyFile.close();

    cout << "File copied successfully!" << endl;

    return 0;
}