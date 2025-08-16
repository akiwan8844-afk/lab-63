// lab-63.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//get 8 grades from the user, calculate the average, maximum, minimum, and number of grades above average
#include <iostream>
#include <vector>
using namespace std;

int main()
{
	//define a vector to store grades
	vector<double> grades(8);
	//get 8 grades from the user
	for(int i = 0; i < grades.size(); ++i) {
		cout << "Enter grade " << (i + 1) << ": ";
		cin >> grades[i];
	}
	//initialize variables to calculate average, maximum, minimum, and count of grades above average
	double sum = 0.0;
	double maxGrade = grades[0];
	double minGrade = grades[0];
	for (int i = 0;i < grades.size();++i) {
		sum += grades[i];
		if(grades[i] > maxGrade) {
			maxGrade = grades[i];
		}
		if (grades[i] < minGrade)
		{
			minGrade = grades[i];
		}
	}
	double average = sum / grades.size();
	cout << "Average grade: " << average << endl;
	cout << "Maximum grade: " << maxGrade << endl;
	cout << "Minimum grade: " << minGrade << endl;
	int countAboveAverage = 0;
	for(int i = 0; i < grades.size(); ++i) {
		if (grades[i] > average) {
			countAboveAverage++;
		}
	}
	cout << "Number of grades above average: " << countAboveAverage << endl;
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
