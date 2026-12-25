#include <iostream>
using namespace std;

int ReadYear() {
    int number;
    cout << "Please enter a year? ";
    cin >> number;
    while (cin.fail() || number <= 0) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Please enter a valid year: ";
        cin >> number;
    }
    return number;
}

bool IsLeapYear(int year) {
    return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}

void PrintIfLeapYear(bool IsLeap) {
    if (IsLeap) {
        cout << "\nLeap Year\n";
    }
    else {
        cout << "\nNot Leap Year\n";
    }
}
int main()
{
    PrintIfLeapYear(IsLeapYear(ReadYear()));
}