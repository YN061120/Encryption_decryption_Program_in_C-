#include <bits/stdc++.h>
#include "ssn.h"

// senario

// we need to take an vector of integers and check if it is all numbers

std::vector<std::vector<std::string>> vec = { // country codes
    {"01", "Cairo"},
    {"02", "Alexandria"},
    {"03", "Port Said"},
    {"04", "Suez"},
    {"11", "Damietta"},
    {"12", "Dakahlia"},
    {"13", "Sharqia"},
    {"14", "Qalyubia"},
    {"15", "Kafr El Sheikh"},
    {"16", "Gharbia"},
    {"17", "Monufia"},
    {"18", "Beheira"},
    {"19", "Ismailia"},
    {"21", "Giza"},
    {"22", "Beni Suef"},
    {"23", "Fayoum"},
    {"24", "Minya"},
    {"25", "Assiut"},
    {"26", "Sohag"},
    {"27", "Qena"},
    {"28", "Aswan"},
    {"29", "Luxor"},
    {"31", "Red Sea"},
    {"32", "New Valley"},
    {"33", "Matrouh"},
    {"34", "North Sinai"},
    {"35", "South Sinai"},
    {"88", "born abroad"}

};

// check SSN Validty chekc that the first number is between 1 and 3 and chekc if the date is valid including the leap year

// extract year
int get_year(const std::vector<int> &SSN)
{
    int year = 1;
    if (SSN[0] == 1)
        year *= 18; // handle the century
    else if (SSN[0] == 2)
        year *= 19;
    else
        year *= 20;

    for (int i = 1; i <= 2; i++)
    {
        year = (year * 10);
        year += SSN[i];
        // std::cout << "the year is :" << year << std::endl; 
    }
    return year;
}


int get_month(const std::vector<int>& SSN) {
    return SSN[3] * 10 + SSN[4];
}

int get_day(const std::vector<int>& SSN) {
    return SSN[5] * 10 + SSN[6];
}

bool is_leap_year(int year)
{
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

bool date_is_valid(int year, int month, int day)
{
    if (month < 1 || month > 12)
        return false;
    if (day < 1)
        return false;

    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; // zero to make it 1-based indexed

    // February adjustment
    if (month == 2 && is_leap_year(year))
    {
        if (day <= 29)
            return true;
        else
            return false;
    }

    if (day > daysInMonth[month])
        return false;

    return true;
}

int COUNTRY(const std::vector<int> &SSN) // returning the index of the vec element
{
    // we need to convert the number to a string of the country code with indeces 7 and 8
    std::string code = "";
    code += (SSN[7] + '0');
    code += (SSN[8] + '0');

    int size = vec.size();
    for (int i = 0; i < size; i++)
    {
        if (vec[i][0] == code)
        {
            return i;
        }
    }
    return -1; // to denote that the number does not exist
}

// final function
bool SSN_Main_Function(const std::vector<int> &SSN, Person_info &person)
{
    if (SSN.size() != 14)
        return false;
    if (SSN[0] > 3 || SSN[0] < 1)
        return false;

    int year = get_year(SSN);
    int month = get_month(SSN);
    int day = get_day(SSN);

    if (!(date_is_valid(year, month, day)))
        return false;
    person.year = year;
    // std::cout << "this is the person.year check : "<<person.year << std::endl;
    person.month = month;
    person.day = day;

    int code_index = COUNTRY(SSN);
    if(code_index == -1) return false;  // to handle the country code 
    person.country = vec[code_index][1];
    person.country_code = vec[code_index][0];

    // male or femail section
    if (SSN[12] & 1)
        person.male = true;
    else
        person.male = false;
    return true;
}