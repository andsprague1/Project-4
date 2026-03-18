// Project 4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
int main()
{	
	string gasName;
	int seconds;
	int speed;

	cout << "Please input gas\n Your options are:\n";
	cout << "Hydrogen" << endl;
	cout << "Helium" << endl;
	cout << "Carbon Dioxide" << endl;
	cout << "Air" << endl;

	//input gas
	getline(cin, gasName);

	cout << "How many seconds was it?";
	cin >> seconds;


	if (gasName == "Hydrogen")
		speed = 1270;
	else if (gasName == "Helium")
		speed = 972;
	else if (gasName == "Air")
		speed = 331.5;
	else if (gasName == "Carbon Dioxide") 
		speed = 258;
	else
		return -1;
	if (seconds > 30 or seconds < 1)
		return -1;


	int distance = seconds * speed;
	cout<<"The sound came from "<< distance<<" Meters away";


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
