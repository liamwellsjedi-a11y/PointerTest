// 11. Write a function MaxMin(float number, float* pmax, float* pmin) 
//     where number is a new value to be compared with the largest value pointed to by pmax 
//     and the smallest value pointed to by pmin.
//     The function should update the values for pmax or pmin accordingly.
//     Write a program that reads a sequence of numbers from the user and 
//     uses the above function to update the maximum and minimum values until the user input ends.
//     The program will then print the values for the maximum and minimum.

#include <iostream>
using namespace std;

void MaxMin(float number, float* pmax, float* pmin)
{
	//-----------------------------------------------------------------------
	// TASK 3 :	Compare 'number' with values pointed to by 'pmax' and 'pmin'
	//			and update values pointed to by 'pmax' and 'pmin' if required
	//-----------------------------------------------------------------------

	if (*pmax < number)
	{
		*pmax = number;
	}
	if (*pmin > number)
	{
		*pmin = number;
	}


	//-----------------------------------------------------------------------

}


int main()
{
	float* pnumberList, *pmax, *pmin;
	int size;

	//------------------------------------------------------
	// TASK 1 : Allocate memory dynamically to pmax and pmin
	//------------------------------------------------------
	
	pmax = new float;
	pmin = new float;

	//------------------------------------------------------
	
	//Assigning the minimum float value to pmax and maximum float value to pmin
	*pmax = numeric_limits<float>::min();
	*pmin = numeric_limits<float>::max();

	cout << "How many numbers do you wish to enter? :";
	cin >> size;
	
	//-----------------------------------------------------------------------------------
	// TASK 2 : Allocate the required size to pnumberList using dynamic memory allocation
	//-----------------------------------------------------------------------------------

	pnumberList = new float[size];

	//-----------------------------------------------------------------------------------

	for (int i = 0; i < size; i++)
	{
		cout << "Enter the number to be added to the list:";
		cin >> pnumberList[i];
		MaxMin(pnumberList[i], pmax, pmin);
	}

	cout << "Max value:" << *pmax << endl;
	cout << "Min value:" << *pmin << endl;

	//----------------------------------------------------------------------------
	// TASK 4 : Don't forget to free up (deallocate) all the allocated memory here
	//----------------------------------------------------------------------------

	delete pmax;
	delete pmin;
	delete[] pnumberList;
	pmax = pmin = pnumberList = nullptr;

	//----------------------------------------------------------------------------

	return 0;
}