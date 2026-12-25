#include <iostream>
using namespace std;

int ReadYear() {
    int year;
    cout << "Please enter a year: ";
    cin >> year;
    while ((cin.fail()) || year <= 0) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Please enter a valid year? ";
        cin >> year;
    }
    return year;
}

bool IsLeapYear(const int Year) {
    return (Year % 100 != 0 && Year % 4 == 0 ) || (Year % 400 == 0);
}

int NumberOfDaysInYear(const int Year) {
    if (IsLeapYear(Year))
        return 366;
    else
        return 365;
}

int NumberOfHoursInYear(const int Year) {
    
    return NumberOfDaysInYear(Year) * 24;
}

int NumberOfMinutesInYear(const int Year) {
    return NumberOfHoursInYear(Year) * 60;
}

int NumberOfSecondsInYear(const int Year) {
    return NumberOfMinutesInYear(Year)* 60;
}

void PrintYeardetails(const int Year) {
    cout << endl<< "Number of Days    in Year [" << Year << "] is " << NumberOfDaysInYear(Year) << endl;
    cout << "Number of Hours   in Year [" << Year << "] is " << NumberOfHoursInYear(Year) << endl;
    cout << "Number of Minutes in Year [" << Year << "] is " << NumberOfMinutesInYear(Year) << endl;
    cout << "Number of Seconds in Year [" << Year << "] is " << NumberOfSecondsInYear(Year) << endl <<endl;
    system("pause");
}

int main()
{
    int Year = ReadYear();
    PrintYeardetails(Year);
}