// this is comment 
/*
this is multiline comment
line 2 
*/

#include <iostream>

// we can use the namespace std to avoid writing std:: before every standard library object
using namespace std;

int main()
{
	cout << "welcome to c++";
	
	cout << endl;

	// we can also use the escape sequence \n to print a new line instead of using endl
	cout << "welcome to c++.\n this is the first application\n";

	// variable declaration and initialization
	/*
	 cant start variable name with a number
	 cant use special characters in variable name except underscore
	 cant use reserved keywords as variable name
	*/

	// numerical variables
	// integer variables : 4 bytes
	int a = 10, b = 25;
	int age = 20;
	int c;

	c = a + b;
	cout << "the value of c is: " << c << endl;
	
	// long integer variables : 4 bytes
	long int d = 1000000000;
	
	// long long integer variables : 8 bytes
	long long int e = 1000000000000;

	// short integer 
	short int f = 1; 

	cout << "short: " << sizeof(short) << endl;
	cout << "int: " << sizeof(int) << endl;
	cout << "long: " << sizeof(long) << endl;
	cout << "long long: " << sizeof(long long) << endl;

	// floating point variables	: 8 bytes
	float p = 3.14;
	cout << "float: " << sizeof(float) << endl;

	// double 
	double g = 3.1415125834;

	// const : constant variables that never changes 
	const float p2 = 3.14;
	// we cant : p2 = 3.15

	int a2 = 15.90;
	cout << "a2 is 15.90 but its integer so a become :" << a2 << endl;

	int a3 = 3;
	float a4 = 4.2;
	float sum = 0;
	sum = a3 + a4;
	cout << "sum of 3 integer and 4.2 float is" << sum << endl;
	
	// in divide if one of variables be float the 
	// result is float but if both of them are int the result is int too 
	cout << a / b << endl << a % b << endl;
	cout << a / (float)b << endl;

	// operators
	// arithmetic operators : +, -, *, /, %, ++, --	, -=
	int a10 = 10, b10 = 5;
	a10 -= 2;
	a10 += 2;
	cout << "a is: " << a10 << endl;
	int c10 = a10 % b10;
	cout << "c is: " << c10 << endl;

	// add 1 or subtract 1 from a variable
	int a11 = 3;
	a11++;
	int b11 = ++a11;
	int d11 = a11++;
	cout << "a is: " << a11 << endl;
	cout << "b is: " << b11 << endl;
	cout << "d is: " << d11 << endl;
	a11--;

	//errors :
	// syntax error : missing semicolon, missing parenthesis, missing curly braces
	// compile time error : undeclared variable, type mismatch, missing header file
	// runtime error : division by zero, null pointer dereference, out of memory
	// logical error : wrong logic, wrong algorithm

	// input
	string name;
	cout << "enter your name: ";
	cin >> name;
	
	cout << "welcome " << name << endl;

	// relational operators : ==, !=, >, <, >=, <=
	system("pause");
	
	return 0;
}

