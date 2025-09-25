// A file to make to include the general functionality of the program
#include "general.h"
#include <windows.h>
#include <bits/stdc++.h>

// clear the console
void clearConsole()
{ // token from chatgpt OS API
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    DWORD count;
    DWORD cellCount;
    COORD homeCoords = {0, 0};

    if (hConsole == INVALID_HANDLE_VALUE)
        return;

    if (!GetConsoleScreenBufferInfo(hConsole, &csbi))
        return;
    cellCount = csbi.dwSize.X * csbi.dwSize.Y;

    FillConsoleOutputCharacter(hConsole, ' ', cellCount, homeCoords, &count);
    FillConsoleOutputAttribute(hConsole, csbi.wAttributes, cellCount, homeCoords, &count);
    SetConsoleCursorPosition(hConsole, homeCoords);
}

void wait(unsigned long long value) // we have putted the value to have default value with one
{
    Sleep(value); // sleep with lowercase s is used for mac and linux and its argument is in seconds not milliseconds
}

void ending_program()
{
    clearConsole();
    std::cout << "Thank you for using our services." << std::endl;
    wait();
    std::cout << "The program is ending..." << std::endl;
    wait(2000);
    exit(0); // to terminate the session from <cstdlib.h>
}

void go_to_main_console_prompt()
{
    std::cout << "Going back...";
    wait(2000);
    clearConsole();
}

void convert_to_lowercase(std::string &str)
{
    for (char &s : str)
    {
        if (s >= 'A' && s <= 'Z')
        {
            s += 32;
        }
    }
}

// Social Securtiy Number section

// check card validty

// all the functions
