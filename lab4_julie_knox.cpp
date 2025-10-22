//Program:     Lab#4 - More with Julian Dates
//Author:      Julie Knox
//Due Date:    10/7/2025
//Descirption: A program that utilizes the provided pseudocode to get the
//             user provided date today and birthday. It then computes the
//             Modified Julian Date (MJD) for both days, what day of the
//             week (DOW) the user's birthday lands on, and how many days
//             until the user's birthday. Finally, the program neatly
//             displays all user provided information as well as the
//             mentioned completed calculations.

#include <iostream>

//Promises
void get_date(int &month, int &day, int &year);
void compute_mjd(int month, int day, int year, int &mjd);
void compute_dow(int month, int day, int year, int &dow);
void compute_days(int mjd1, int mjd2, int &days_between);
void display_date(int month, int day, int year);
void display_results(int today_month, int today_day, int today_year,
                     int today_mjd, int birthday_month, int birthday_day,
                     int birthday_year, int birthday_mjd, int birthday_dow,
                     int days_between);

int main() {
    
    int today_month, today_day, today_year, today_mjd;
    int birthday_month, birthday_day, birthday_year, birthday_mjd;
    int birthday_dow, days_between;
    
    std::cout << "For today's date..." << std::endl;
    get_date(today_month, today_day, today_year);
    std::cout << std::endl;
    
    std::cout << "For your next birthday..." << std::endl;
    get_date(birthday_month, birthday_day, birthday_year);
    std::cout << std::endl;
    
    compute_mjd(today_month, today_day, today_year, today_mjd);
    compute_mjd(birthday_month, birthday_day, birthday_year, birthday_mjd);
    
    compute_dow(birthday_month, birthday_day, birthday_year, birthday_dow);
    
    compute_days(today_mjd, birthday_mjd, days_between);
    
    display_results(today_month, today_day, today_year, today_mjd,
                    birthday_month, birthday_day, birthday_year,
                    birthday_mjd, birthday_dow, days_between);
    
    return 0;
}

// A program that neatly requests three integers to represent a date.
// It first requests the month number, a day number, and a year number
// to then save to the respective variables.
void get_date(int &month, int &day, int &year)
{
    std::cout << "Enter month number (Jan=1, Feb=2, etc.): ";
    std::cin >> month;
    std::cout << "Enter day number                       : ";
    std::cin >> day;
    std::cout << "Enter year using four digits           : ";
    std::cin >> year;
}

// A program that calculates the MJD for the user
// provided date by utilizing the class provided equation.
void compute_mjd(int month, int day, int year, int &mjd)
{
    int n1,
        n2,
        n3,
        n4;
    
    n1 = ( 14 - month ) / 12;
    n2 = ( month - 3 ) + ( 12 * n1 );
    n3 = year + 4800 - n1;
    n4 = ( n3 / 4 ) - ( n3 / 100 ) + ( n3 / 400) ;
    
    mjd = day + ( ( ( 153 * n2 ) + 2 ) / 5 ) + ( 365 * n3 ) + n4 - 2432046;
}

// A module that computes the (DOW) for the user provided
// date by utilizing the class provided equation.
void compute_dow(int month, int day, int year, int &dow)
{
    int mjd;
    compute_mjd(month, day, year, mjd);
    dow = (mjd + 3) % 7;
}

// A module that computes how many days between two MJD.
void compute_days(int mjd1, int mjd2, int &days_between)
{
    days_between = mjd2 - mjd1;
}

// A module that neatly displays the user provided date
void display_date(int month, int day, int year)
{
    std::cout << month << "/" << day << "/" << year;
}

// A module that neatly displays all user provided info and calculated
// info
void display_results(int today_month, int today_day, int today_year,
                     int today_mjd, int birthday_month, int birthday_day,
                     int birthday_year, int birthday_mjd, int birthday_dow,
                     int days_between)
{
    std::cout << "The MJD for ";
    display_date(today_month, today_day, today_year);
    std::cout << " is " << today_mjd
              << std::endl;
    
    std::cout << "The MJD for your next birthday on ";
    display_date(birthday_month, birthday_day, birthday_year);
    std::cout << " is " << birthday_mjd
              << std::endl;
    
    std::cout << "The DOW on your next birthday will be "
              << birthday_dow
              << " (0=Sun, 1=Mon, etc.)"
              << std::endl;
    
    std::cout << "Only " << days_between
              << "(s) until your next birthday!"
              << std::endl;
}

