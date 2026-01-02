#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file("demo.txt", ios::in | ios::out | ios::trunc); // Create new file

    // Write initial content
    file << "0123456";

    // 🔍 Track initial write position
    cout << "Initial write position (tellp): " << file.tellp() << endl;

    // 🧭 Move write pointer to 10th byte from beginning
    file.seekp(10, ios::beg);
    cout << "Write position after seekp(10, beg): " << file.tellp() << endl;
    file << "WRITE";

    // 🧭 Move write pointer 5 bytes forward from current
    file.seekp(5, ios::cur);
    cout << "Write position after seekp(5, cur): " << file.tellp() << endl;
    file << "CUR";

    // 🧭 Move write pointer 5 bytes before end
    file.seekp(-5, ios::end);
    cout << "Write position after seekp(-5, end): " << file.tellp() << endl;
    file << "END";

    // 🧑‍🏫 Reset read pointer to beginning
    file.seekg(0, ios::beg);
    cout << "\nInitial read position (tellg): " << file.tellg() << endl;

    // 🧭 Move read pointer to 10th byte
    file.seekg(10, ios::beg);
    cout << "Read position after seekg(10, beg): " << file.tellg() << endl;

    // Read and display character
    char ch;
    file.get(ch);
    cout << "Character at position 10: " << ch << endl;
    cout << "Read position after get(): " << file.tellg() << endl;

    // 🧭 Move read pointer 5 bytes forward from current
    file.seekg(5, ios::cur);
    cout << "Read position after seekg(5, cur): " << file.tellg() << endl;
    file.get(ch);
    cout << "Character after seekg(5, cur): " << ch << endl;

    // 🧭 Move read pointer 10 bytes before end
    file.seekg(-10, ios::end);
    cout << "Read position after seekg(-10, end): " << file.tellg() << endl;
    file.get(ch);
    cout << "Character near end: " << ch << endl;

    file.close();
    return 0;
}
