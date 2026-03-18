// Project 4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	int seconds=0;
	//Input seconds
	cout << "Please enter a number of seconds:";
	cin >> seconds;
	int minutes = seconds / 60;
	int hours = minutes / 60;
	int days = hours / 24;

//	If seconds >= 60
	if (minutes > 1)
	{
		cout << minutes << " minutes "<<endl;
	}
	else if (minutes == 1)
	{
		cout <<  "1 minute"<<endl;
	}

	
	//If seconds > = 3600
	if (hours == 1)
	{
		cout << "1 hour"<<endl;
	}
	else if (hours > 1)
	{
		cout << hours << " hours" << endl;
	}

	if (days == 1)
	{
		cout << "1 Day" << endl;
	}
	else if (days > 1)
	{
		cout << days << " Days" << endl;
	}

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
