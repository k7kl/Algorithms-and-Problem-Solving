#include <iostream>
#include <string>
using namespace std;

int SumOfDigit(int number) {
    if (number == 0)
        return 0;
    return number + SumOfDigit(number -1 );
}

int SumOfDigit2(int number)
{
    if (number == 0)
        return 0;
    return  (number % 10)+SumOfDigit2(number / 10);
}

string ReverseString(string word) {
    if (word.length() == 0) {
        return"";
    }
    string letter = word.substr(word.length() - 1);
    string word2 = word.substr(0, word.length() - 1);
    return letter + ReverseString(word2);
}

int main()
{
    cout << ReverseString("Ahmed");
}