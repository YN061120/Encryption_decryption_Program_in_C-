#include <iostream>
#include <windows.h>
#include "encryption.h"
using namespace std;


void encrypt_function(const string &input)
{
    cout << "\nThe encrypted message: " ;
    for (char c : input)
    {
        cout << hex << (int)c;
    }
    cout << endl;
}

// we need to make decrypt function
void decrypt_function(const string &input)
{

    // Check if input length is even (each character is represented by 2 hex digits)
    if (input.length() % 2 != 0)
    {
        cout << "Invalid hex string length!" << endl;
        return;
    }
    cout << "\nThe decrypted message: ";
    // Process pairs of hex characters
    for (int i = 0; i < input.length(); i += 2)
    {
        string hex_pair = input.substr(i, 2);
        char c = static_cast<char>(stoi(hex_pair, nullptr, 16));
        cout << c;
    }
    cout << endl;
}
