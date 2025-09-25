#include <bits/stdc++.h>
#include "header_files/encryption_and_decryption/encryption.h"
#include "header_files/general/general.h"
#include "header_files/SSN/ssn.h"

// in encryption.cpp there is a clear terminal function
Person_info person; // put a reference here to the person info structure

int main()
{
    // prompting messages for the big program

    std::vector<int> SSN;
    std::string value;
    do
    {
        value = ""; // This line is so important because the value for each iteration
        std::cout << "Welcome to my program" << std::endl;
        std::cout << "These are the functionality that the program provide: " << std::endl;
        std::cout << "[1] Encryption" << std::endl;
        std::cout << "[2] Decryption" << std::endl;
        std::cout << "[3] SSN Information System" << std::endl;
        std::cout << "[4] Exit" << std::endl;

        // choice center to handle programs
        std::cout << "Choose the tool Number to start using it. " << std::endl;
        int choice;
        std::cin >> choice;
        std::string input; // string to handle the encryption and decryption process
        switch (choice)
        {

        case 1: // First option
        {
            std::cout << "Message to be Encrypted: "; // encryption statge
            std::cin.ignore(1, '\n');
            getline(std::cin, input); // get the message from the user
            std::cout << std::endl;
            encrypt_function(input);
            std::cout << "Do you Want to use the program again [Y/N]";
            getline(std::cin >> std::ws, value); // this approach is also used to remove the input buffer
            if (value[0] == 'Y')
                value[0] += 32;
            if (value[0] == 'y')
            {
                go_to_main_console_prompt();
            }
            else
            {
                ending_program();
            }
            break;
        }

        case 2: // second option

        {
            std::cout << "Message to be Decrypted: "; // decryption stage
            std::cin.ignore(1, '\n');                 // to avoid getting a void input string
            getline(std::cin, input);
            std::cout << std::endl;
            decrypt_function(input);
            std::cout << "Do you Want to use the program again [Y/N]";
            getline(std::cin >> std::ws, value); // this approach is also used to remove the input buffer
            if (value[0] == 'Y')
                value[0] += 32;
            if (value[0] == 'y')
            {
                go_to_main_console_prompt();
            }
            else
            {
                ending_program();
            }
            break;
        }
        case 3:
        {                      // third option
            bool valid = true; // Declare locally!
            do
            {
                std::cout << "Enter your SSN (14 digits): ";
                std::cin >> value;

                SSN.clear(); // clear previous attempt

                if (value.size() != 14 || !std::all_of(value.begin(), value.end(), ::isdigit))
                {
                    std::cout << "Invalid input, must be exactly 14 digits.\n";
                    valid = false;
                    continue; // go back to loop
                }

                for (char c : value)
                    SSN.push_back(c - '0');
                // std::cout << "person.year before : " << person.year << std::endl;
                valid = SSN_Main_Function(SSN, person);
                // std::cout << "person.year before two : " << person.year << std::endl;

                if (!valid){
                    std::cout << "Invalid SSN format.\n";
                    continue;
                }
                std::cout << "\nDate of birth:              " << person.year << "/" <<person.month << "/" <<person.day << '.' << std::endl;
                std::cout << "Place of registration:      " << person.country << std::endl;
                std::cout << "Place of registration code: " << person.country_code << std::endl;
                std::cout << "Gender/sex:                 " ;
                if(person.male) std::cout << "male" <<std::endl;
                else std::cout << "female" << std::endl;

            } while (!valid);
            std::cout << "Do you Want to Use another tool [Y/N]";
            std::cin >> value;
            if (value[0] == 'Y')
                value[0] += 32;
            if (value[0] == 'y')
            {
                go_to_main_console_prompt();
            }
            else
            {
                ending_program();
            }
            break;
        }
        case 4:
        {
            ending_program();
        }
        default:
        {
            std::cout << "Warning: invalid option";
            break;
        }
        }
    } while (!value.empty() && value[0] == 'y');

    return 0;
}