#include <iostream>
#include <climits>
using namespace std;

enum enMonths { Jan = 1, Feb, Mar, Apr, May, Jun, Jul, Aug, Sep, Oct, Nov, Dec };

int ReadNumber(string message, int From, int To) {
    int number;
    cout << message << " ";
    cin >> number;
    while ((cin.fail()) || number < From || To < number) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Please enter a valid input? ";
        cin >> number;
    }
    return number;
}

bool IsLeapYear(const int Year) {
    return (Year % 100 != 0 && Year % 4 == 0) || (Year % 400 == 0);
}

int NumberOfDaysInAMonth(int Year, int Month)
{
    if (Month < 1 || Month > 12) return 0;
    int Months[13] = { 0,31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if ((Month == 2) && IsLeapYear(Year)) return 29; 
    return Months[Month];
}

int NumberOfHoursInMonth(const int Year, const int Month) {
    return NumberOfDaysInAMonth(Year, Month) * 24;
}

int NumberOfMinutesInMonth(const int Year, const int Month) {
    return NumberOfHoursInMonth(Year, Month) * 60;
}

int NumberOfSecondsInMonth(const int Year, const int Month) {
    return NumberOfMinutesInMonth(Year, Month) * 60;
}

void PrintMonthDetails(const int Year, const int Month) {
    cout << endl << "Number of Days    in Month [" << Month << "] is " << NumberOfDaysInAMonth(Year, Month) << endl;
    cout << "Number of Hours   in Month [" << Month << "] is " << NumberOfHoursInMonth(Year, Month) << endl;
    cout << "Number of Minutes in Month [" << Month << "] is " << NumberOfMinutesInMonth(Year, Month) << endl;
    cout << "Number of Seconds in Month [" << Month << "] is " << NumberOfSecondsInMonth(Year, Month) << endl << endl;
    system("pause");
}

int main()
{
    int Year = ReadNumber("Please enter a year? ", 1, INT_MAX);
    int Month = ReadNumber("Please enter a month? ", 1, 12);
    PrintMonthDetails(Year, Month);
}