// post mid lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//#include <iomanip>
//using namespace std;
////int calculatePower(int, int);
////int sumDigit(int number);
//int main()
//{
	/*int n, counter, i;
	cout << "enter a number: " ;
	cin >> n;
	for (counter = 0; counter < n; counter++)
	{
		for (i = 1; i <= n-counter; i++)
		{
				cout << i;
		}
		cout << endl;


	}


	return 0;
}*/




/*for (int counter=1; counter<=10; counter++)
{
	for (int n= 1; n <= 10; n++)
	{
		cout << counter * n<<"\t";
	}
	cout << endl;

}


return 0;
}*/

/*cout << fixed << right;
cout.fill('0');
for (int hours = 0; hours < 12; hours++)
{
	for (int min = 0; min < 60; min++)
	{
		for (int sec = 0; sec < 60; sec++)
		{
			cout << setw(2) << hours << ":";
			cout << setw(2) << min << ":";
			cout << setw(2) << sec  << endl;
		}
	}
}
return 0;
}*/

/*int base, exponent, product;
cout << "enter base:" << endl;
cin >> base;
cout << "enter non negative exponent :" << endl;
cin >> exponent;
while (exponent < 0)
{
	cout << "Invalid! enter again :\n";
	cin >> exponent;
}
product = calculatePower(base, exponent);
cout << base << " raised  to the power " << exponent << " is " << product << endl;
}
int calculatePower(int base, int exponent)
{
	if (exponent == 0)
		return 1;
	else
	{

		return base* calculatePower(base,exponent - 1);
	}
}*/
/*int number, sum;
cout << "enter a positive integer : " << endl;
cin >> number;
sum = sumDigit(number);
cout << "sum of digits :" << sum << endl;
}
int sumDigit(int number)
{
	if (number == 0)
	{
		return 0;
	}
	else
	{
		number = number % 10;
		number = number / 10;
		return number + sumDigit(number );
	}
} */
	/*int total=0;
	const int  ROWS = 4;
	const int COLS = 3;
	int nums[ROWS][COLS] = { {3,5,8},{2,9,6},{3,7,8},{5,4,6} };
	for (int i = 0; i < ROWS; i++)
	{
		for (int cols = 0; cols < COLS; cols++)
		{
			total += nums[i][cols];
		}
	}
	cout << total << " is the total..." << endl;
	return 0;
}*/


