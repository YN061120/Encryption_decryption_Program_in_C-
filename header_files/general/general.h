#include <windows.h>
#include<iostream>

void clearConsole(); // this is used to clear the terminal
// Chat-gpt offered to uses system("cls"); or for mac system("clear");
// but he said that this is not good and error prone


void wait(unsigned long long value = 1000); // to handle the wating process

void ending_program(); // to end the program

void go_to_main_console_prompt(); 


void convert_to_lowercase(std::string& str); // this function is used for convert whole input string to lower case to handle differenct positive inputted values