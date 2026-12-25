#include <iostream>
#include <string>
using namespace std;

long long int ReadNumber() {
	long long int number;
	cout << "Please enter a number? ";
	cin >> number;
	return number;
}


string OneToNineteen(const int &number) {
	switch (number)
	{
	case 0: return "";
	case 1: return " one ";
	case 2: return " two ";
	case 3: return " three ";
	case 4: return " four ";
	case 5: return " five ";
	case 6: return " six ";
	case 7: return " seven ";
	case 8: return " eight ";
	case 9: return " nine ";
	case 10: return " ten ";
	case 11: return " eleven ";
	case 12: return " twelve ";
	case 13: return " thirteen ";
	case 14: return " fourteen ";
	case 15: return " fifteen "; 
	case 16: return " sixteen ";
	case 17: return " seventeen ";
	case 18: return " eighteen ";
	case 19: return " nineteen ";
	default:
		return "(teen() error)";
	}
}


string tens(const int& number) {
	switch (number/10)
	{
	case 2: return " twenty " + OneToNineteen(number % 10);
	case 3: return " thirty " + OneToNineteen(number % 10);
	case 4: return " forty " + OneToNineteen(number % 10);
	case 5: return " fifty " + OneToNineteen(number % 10);
	case 6: return " sixty " + OneToNineteen(number % 10);
	case 7: return " seventy " + OneToNineteen(number % 10);
	case 8: return " eighty " + OneToNineteen(number % 10);
	case 9: return " ninety " + OneToNineteen(number % 10);
	default:
		return "";
	}
}



string NumberToText(long long int number) {
	if (number < 0) {
		return "Minus " + NumberToText(number * -1);
	}

	if (number==0) {
		return "" ;
	}

	else if (number >= 1 && number <= 19) {
		return OneToNineteen(number);
	}

	else if (number >= 20 && number <= 99) {
		return tens(number);
	}

	else if (number >= 100 && number <= 999) {
		return NumberToText(number / 100) + " hundred " + NumberToText(number % 100);
	}

	else if (number >= 1000 && number <= 999999) {
		return NumberToText(number / 1000) + " Thousands " + NumberToText(number % 1000);
	}

	else if (number >= 1000000 && number <= 999999999) {
		return NumberToText(number / 1000000) + " Millions " + NumberToText(number % 1000000);
	}

	else if (number >= 1000000000 && number <= 999999999999) {
		return NumberToText(number / 1000000000) + " billions " + NumberToText(number % 1000000000);
	}
	return "";
}


int main() 
{
	long long int number = ReadNumber();
	if (number == 0) {
		cout << "Zero";
	}
	else {
		cout <<  NumberToText(number);
	}
}