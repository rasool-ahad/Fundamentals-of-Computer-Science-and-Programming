#include <iostream>

using namespace std;
int main()
{
	// loop statement
	//1. while statement
    {
		int x = 5;
        while(x>1)
        {
            cout << "this is while loop x is"<< x << endl;
            x--;
            break;
		}

        int n = -1;
        while (n != 0) {
            cout << "please enter a number";
			cin >> n;
        }
    }

	// sum of numbers until user enters 0
    {

        int sum = 0;
        int n = -1;
        while (n != 0)
        {
            cout << "please enter a number";
            cin >> n;
            sum = n + sum;
        }
        cout << "the sum is: " << sum << endl;
    }

    // 2. do while statement
    {
        int x;
        do
        {
            cout << "this is do while loop x is" << x << endl;
            x--;
        } while (x > 1);
	}


    // sum of numbers until user enters 0
    {

        int sum = 0;
        int n;
        do {
            cout << "please enter a number";
            cin >> n;
            sum = n + sum;
        } while (n != 0);

        cout << "the sum is: " << sum << endl;
    }

    // for loop statement
    {
        for (int i = 0; i < 5; i++)
        {
            cout << "this is for loop i is" << i << endl;
        }
	}

    // prime number check
    {
        int n;
        cout << "please enter a number";
        cin >> n;
        bool isPrime = true;
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
        {
            cout << n << " is prime" << endl;
        }
        else
        {
            cout << n << " is not prime" << endl;
        }
	}

    // break statement
    {
        for (int i = 0; i < 10; i++)
        {
            if (i == 5)
            {
                break;
            }
        cout << "this is for loop i is" << i << endl;
	}

    // continue statement
    {
        for (int i = 0; i < 10; i++)
        {
            if (i == 5)
            {
                continue;
            }
            cout << "this is for loop i is" << i << endl;
        }
	}

    {
		int i = -1;
        for (;  i != 0;)
        {
            cout << "please enter a number";
            cin >> i;
        }
    }
	system("pause");
}
