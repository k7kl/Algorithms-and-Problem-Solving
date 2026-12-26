#include <iostream>
#include <climits>
using namespace std;

enum enMonths { Jan = 1, Feb, Mar, Apr, May, Jun, Jul, Aug, Sep, Oct, Nov, Dec };

int ReadNumber(string message,int From,int To) {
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

int NumberOfDaysInMonth(const int Year,const int Month) {
    bool IsLeap = IsLeapYear(Year);
    switch ((enMonths)Month)
    {
    case Jan:
        return 31;
    case Feb:
        if (IsLeap)
            return 29;
        else
            return 28;
    case Mar:
        return 31;
    case Apr:
        return 30;
    case May:
        return 31;
    case Jun:
        return 30;
    case Jul:
        return 31;
    case Aug:
        return 31;
    case Sep:
        return 30;
    case Oct:
        return 31;
    case Nov:
        return 30;
    case Dec:
        return 31;
    default:
        return 0;
    }
}

int NumberOfHoursInMonth(const int Year, const int Month) {
    return NumberOfDaysInMonth(Year,Month) * 24;
}

int NumberOfMinutesInMonth(const int Year, const int Month) {
    return NumberOfHoursInMonth(Year, Month) * 60;
}

int NumberOfSecondsInMonth(const int Year, const int Month) {
    return NumberOfMinutesInMonth(Year, Month) * 60;
}

void PrintMonthDetails(const int Year, const int Month) {
    cout << endl << "Number of Days    in Month [" << Month << "] is " << NumberOfDaysInMonth(Year, Month) << endl;
    cout << "Number of Hours   in Month [" << Month << "] is " << NumberOfHoursInMonth(Year, Month) << endl;
    cout << "Number of Minutes in Month [" << Month << "] is " << NumberOfMinutesInMonth(Year, Month) << endl;
    cout << "Number of Seconds in Month [" << Month << "] is " << NumberOfSecondsInMonth(Year, Month) << endl << endl;
    system("pause");
}

int main()
{
    int Year = ReadNumber("Please enter a year? ",1, INT_MAX);
    int Month = ReadNumber("Please enter a month? ",1,12);
    PrintMonthDetails(Year, Month);
}