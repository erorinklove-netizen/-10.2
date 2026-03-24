#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string fileName = "Test.txt";

    // 1. САМОСТІЙНО СТВОРЮЄМО ФАЙЛ (щоб він точно був там, де треба)
    ofstream outFile(fileName);
    if (outFile.is_open()) {
        outFile << "Apple Banana Ananas"; // Останнє слово - Ananas, у ньому три 'a'
        outFile.close();
        cout << "System: File created successfully." << endl;
    }

    // 2. ТЕПЕР ЧИТАЄМО ЙОГО (ваша логіка)
    ifstream inFile(fileName);
    string word, lastWord;

    if (!inFile.is_open()) {
        cerr << "Error: Still cannot open the file!" << endl;
        return 1;
    }

    while (inFile >> word) {
        lastWord = word;
    }
    inFile.close();

    // 3. РАХУЄМО ЛІТЕРИ 'A'
    int count = 0;
    for (char c : lastWord) {
        if (c == 'a' || c == 'A') {
            count++;
        }
    }

    cout << "-------------------------------" << endl;
    cout << "Last word in file: " << lastWord << endl;
    cout << "Number of 'a' characters: " << count << endl;
    cout << "-------------------------------" << endl;

    return 0;
}