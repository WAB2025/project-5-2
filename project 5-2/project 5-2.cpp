// project 5-2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
#include <fstream>
#include <string>

int main()
{
	std::ifstream inFile("C:\\data\\LineUp.txt"); // this opens the input file
	std::string studentName; // this variable will hold each student name
	std::string frontOfline = "";
	std::string endOfline = "";
	int studentCount = 0;

	if (!inFile) {
		std::cerr << "Error opening file" << std::endl;
		return 1;
	}

	// Read first line to initialize frontOfline and endOfline
	if (std::getline(inFile, studentName)) {
		studentCount = 1;
		frontOfline = studentName;
		endOfline = studentName;
	}

	// Read the rest of the student names (one pass only)
	while (std::getline(inFile, studentName)) {
		if (studentName.empty()) continue; // skip blank lines
		studentCount++;
		if (studentName < frontOfline) frontOfline = studentName;
		if (studentName > endOfline) endOfline = studentName;
	}

	inFile.close();

	if (studentCount > 0) {
		std::cout << "Number of students: " << studentCount << std::endl;
		std::cout << "Front of the line: " << frontOfline << std::endl;
		std::cout << "End of the line: " << endOfline << std::endl;
	}
	else {
		std::cout << "No students found in the file." << std::endl;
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
