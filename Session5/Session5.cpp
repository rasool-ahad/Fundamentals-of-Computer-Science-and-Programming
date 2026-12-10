// Session5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;
int main()
{
	// if statement 
	{
		int a;

		cout << "Enter a number: ";
		cin >> a;

		if (a % 2 == 0)
			cout << a << " is even" << endl;
		else
		{
			cout << a << " is odd" << endl;
		}

	}
	cout << "------------------------" << endl;
	{
		int a;

		cout << "Enter a number: ";
		cin >> a;

		if (a > 0)
		{
			cout << a << " is positive" << endl;
		}
		else if (a < 0)
		{
			cout << a << " is negetive" << endl;
		}
		else
		{
			cout << a << " is zero" << endl;
		}
	}
	cout << "------------------------" << endl;
	{
		int a = 20;
		if (a)
		{
			cout << a << " is true" << endl;
		}
		else {
			cout << a << " is false" << endl;
		}

		if (a = 6)
		{
			cout << a << " is true" << endl;
		}
		else {
			cout << a << " is false" << endl;
		}

		if (a == 6)
		{
			cout << a << " is true" << endl;
		}
		else {
			cout << a << " is false" << endl;
		}
	}
	cout << "------------------------" << endl;
	{
		// shorthand if statement
		int a = 10;
		int b = (a % 2 == 0 ? 1 : 0);
		cout << "b is: " << b << endl;


		cout << "------------------------" << endl;
		// switch statement
		{
			int a;
			cout << "Enter a number: ";
			cin >> a;
			switch (a)
			{
			case 1:
				cout << "farvardin" << endl;
				break;
			case 2:
				cout << "ordibehesht" << endl;
				break;
			case 3:
				cout << "khordad" << endl;
				break;
			case 4:
				cout << "tir" << endl;
				break;
			case 5:
				cout << "mordad" << endl;
				break;
			case 6:
				cout << "shahrivar" << endl;
				break;
			case 7:
				cout << "mehr" << endl;
				break;
			case 8:
				cout << "aban" << endl;
				break;
			case 9:
				cout << "azar" << endl;
				break;
			case 10:
				cout << "day" << endl;
				break;
			case 11:
				cout << "bahman" << endl;
				break;
			case 12:
				cout << "esfand" << endl;
				break;
			default:
				cout << "invalid month number" << endl;
				break;
			}
		}
		cout << "------------------------" << endl;


		system("pause");
		return 0;
	}

}
