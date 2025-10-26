#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

string generate(const string& username) {
    size_t username_len = username.length();
    vector<unsigned char> result;

    for (int i = 0; i < username_len; i++) {
        signed char current_char = username[i];
        
        int char1 = current_char << (i & 3);
        int char2 = current_char >> (8 - (i & 3));

        unsigned char char3 = char1 | char2;
        unsigned char char4 = char3 + (i * 3);

        unsigned char char5 = char4 ^ 0x55;

        result.push_back(char5);
    }

    return string(result.begin(), result.end());
}

int main() {
    cout << "[ https://crackmes.one/crackme/68baa4348fac2855fe6fbb18 ]" << endl;
    cout << "[ ----------------------------------------------------- ]" << endl;
    cout << "[ ------ duckyzz's KeygenMe - Keygen by talhasa ------- ]" << endl;
    cout << "[ ----------------------------------------------------- ]\n" << endl;
    
    string username;

    cout << "Username: ";
    cin >> username;

    if (username.length() != 15) {
        cout << "[!] Error: Username length MUST be 15" << endl;
        return 0;
    }

    string generated_pass = generate(username);

    cout << "\nGenerated password (in quotes): '" << generated_pass << "'" << endl;

    return 0;
}