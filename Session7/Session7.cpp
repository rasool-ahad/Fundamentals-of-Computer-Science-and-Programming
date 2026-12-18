#include <iostream>

using namespace std;

int main()
{
	//implement factorial
	{
		int number, result = 1;
		cout << "please enter a number for factor";
		cin >> number;

		for (int i = 2; i <= number; i++)
		{
			result *= i;
		}
		cout << "fact";

	}	

	// maximum number between 10 numbers 
	{
		int n, max, min;

		for (int i = 0; i <= 10; i++)
		{
			cout << "please enter a number";
			cin >> n;

			if (i == 1)
			{
				min = n;
				max = n;
			}

			if (n< min)
				min = n;

			if (n > max)
				max = n;

		}
		cout << "min :" << min << endl;
		cout << "max :" << max;
	}

	// count of digits of a number
	{
		int digitCounts = 0;
		int number;
		cout << "enter your number to count digits:";
		cin >> number;

		while (number != 0) {
			number = number / 10;
			digitCounts++;
		}
		
		cout << digitCounts;

	}

	// reverse a number 
	{
		int result=0;
		int number;
		cout << "enter your number to reverse:";
		cin >> number;

		while (number != 0) {
			result = (result * 10) + (number % 10);
			number /= 10;
		}

		cout << "reverse number is :" << result;
	}

	// ب.م.م و ک.م.م
	{
		int a, b, m, n, r;
		int temp; 
		cout << "Please enter a number for a:";
		cin >> a;
		m = a;

		cout << "please enter a number for b:"; 
		cin >> b;
		n = b;

		if (a< b)
		{
			temp = a;
			a = b;
			b = temp;
		}

		while (b != 0) {
			r = a % b;
			a = b;
			b = r;
		}
		cout << "GCC:" << a;
		cout << "KMM:" << (m * n) / a;
	}


	system("pause");
	return 0;
}
