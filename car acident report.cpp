// car acident report by regions.cpp : This file contains the 'main' function. Program execution begins and ends there. 

#include <iostream>
#include <string>
using namespace std;

//constant number of regions
const int NUM_REGIONS = 4;

/*
getRegInfo
*/
void getRegInfo(string & regionName, int & accidents)
{
	cout << "Enter region name:";
	cin >> regionName;

	cout << "Enter number of accidents:";
	cin >> accidents;

	// Input validation
	while (accidents <= 0)
	{
	cout << "Invalid input. Accidents must be greater than 0.\n";
	cout << "Enter numbr of accidents again:";
	cin >> accidents;
	}
}
/*
	isLower
	returns true if value1 is less or equal to value2.
*/
bool islower (int value1 , int value2)
{
	return value1 <= value2;
}
/* 

showLowest
display safest region and accident count

*/


void showLowest(string regionName, int accidents)
{
	cout << "\n Safest Region:" << regionName << endl;
	cout << "Number of Accidents:" << accidents << endl;
}

int main()
{
	string regionName;
	string lowestRegion;
	int accidents;
	int lowestAccidents;

	getRegInfo(regionName, accidents);


	lowestAccidents = accidents;
	lowestRegion = regionName;

	// loop the through remaining regions
	for (int i = 1; i < NUM_REGIONS; i++)
		{
			getRegInfo(regionName, accidents);

			if (islower(accidents, lowestAccidents))
			{
				lowestAccidents = accidents;
				lowestRegion = regionName;
			}
			}
			// Display results
			showLowest(lowestRegion, lowestAccidents);

		 
return 0;

}