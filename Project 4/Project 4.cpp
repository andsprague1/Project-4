// Project 4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

string RED = "Red";
string BLUE = "Blue";
string YELLOW = "Yellow";

int main()
{
	cout << "Please enter 2 primary colors:";
	string color1, color2;
	cin >> color1;
	cin >> color2;
	if (color1 == RED)
	{
		if (color2 == RED)
		{
			cout << "The resulting color is RED";
		}
		else if (color2 == BLUE)
		{
			cout << "The resulting color is PURPLE";
		}
		else if (color2 == YELLOW)
		{
			cout << "The resulting color is ORANGE";
		}
		else
		{
			cout << "EROR ERROR";
		}
	}
	else if (color1 == YELLOW)
	{
		if (color2 == RED)
		{
			cout << "The resulting color is ORANGE";
		}
		else if (color2 == BLUE)
		{
			cout << "The resulting color is GREEN";
		}
		else if (color2 == YELLOW)
		{
			cout << "The resulting color is SUPER YELLOW";
		}
		else
		{
			cout << "EROR ERROR";
		}
	}
	else if (color1 == BLUE)
	{
		if (color2 == RED)
		{
			cout << "The resulting color is PURPLE";
		}
		else if (color2 == BLUE)
		{
			cout << "The resulting color is BLUE A BA DA DE DIE";
		}
		else if (color2 == YELLOW)
		{
			cout << "The resulting color is GREEN";
		}
		else
		{
			cout << "EROR ERROR";
		}
	}
	else
	{
		cout << "The first one is an error";
	}
	
	/*Input color 1
	Input color 2
		If color 1 == red
		If color 2 == red
		Output red
		If color 2 == blue
		Output purple
		If color 2 == yellow
		Output orange
		Else
		Output error
		If color 1 == blue
		If color 2 == red
		Output purple
		If color 2 == blue
		Output blue
		If color 2 == yellow
		Output green
		Else
		Output error
		If color 1 == yellow
		If color 2 == red
		Output orange
		If color2 == blue
		Output green
		If color 2 == yellow
		Output yellow
		Else output error
	*/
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
