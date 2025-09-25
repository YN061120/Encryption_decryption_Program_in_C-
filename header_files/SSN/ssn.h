#include<bits/stdc++.h>
struct Person_info
{
    int year;
    int month;
    int day;
    bool male;
    std::string country;
    std::string country_code;
};

int get_year(const std::vector<int> &SSN);
int get_month(const std::vector<int> &SSN);

int get_day(const std::vector<int> &SSN);

bool is_leap_year(int year);

bool date_is_valid(int year, int month, int day);

int COUNTRY( const std::vector<int> &SSN);

bool SSN_Main_Function(const std::vector<int> &SSN, Person_info &person);