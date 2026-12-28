// MDAirplaneSeating.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include<iostream>
#include<iomanip>
#include<cctype>
#include<cstdlib>
#include<sstream>
#include<string>

using namespace std;

void showMenu(int& mainMenuChoice);
//void seatAssignment(char& classType, int& row, char& column);
void seatAssignment(char[][6]);
void printOutline(char seatArrangement[][6], int row, char column);
void displaySeatingChart(char array[][6]);

//declare variable globally
const int columns = 6, rows = 13;
char classType;
int getRow;
int getColumn;
int seatChoice;
bool validInput;
int seats[rows][columns];

int main()
{
	int mainMenuChoice;
	char seats[13][6];
	for (int i = 0; i < 13; i++)
		for (int j = 0; j < 6; j++)
			seats[i][j] = '*';

	showMenu(mainMenuChoice);

	while (mainMenuChoice != 2) //loop to book or exit program
	{
		switch (mainMenuChoice)
		{
		case 1:
			seatAssignment(seats);
			break;
		case 2:
			return 0;
		}
		showMenu(mainMenuChoice);
	} // end while
	return 0;
}

// Read a whole number within the allowed range, asking again for invalid input.
int readNumber(int minimum, int maximum, const string& errorMessage)
{
	string line;
	while (getline(cin, line))
	{
		istringstream input(line);
		int value;
		char extra;
		if ((input >> value) && !(input >> extra) && value >= minimum && value <= maximum)
			return value;
		cout << errorMessage << endl;
	}
	exit(0);
}

void showMenu(int& menuChoice) {
	cout << "Aimless Airways \n" << endl; //Airline name
	cout << "1. Purchase Tickets \n " << endl;
	cout << "2. Exit \n" << endl;
	menuChoice = readNumber(1, 2, "Invalid entry. Please select 1 or 2.");
}

bool hasAvailableSeat(char array[][6], int firstRow, int lastRow)
{
	for (int r = firstRow; r <= lastRow; r++)
		for (int c = 0; c < 6; c++)
			if (array[r - 1][c] == '*')
				return true;
	return false;
}

void seatAssignment(char array[][6])
{
	displaySeatingChart(array);
	if (!hasAvailableSeat(array, 1, 13))
	{
		cout << "The airplane is full. No seats are available." << endl;
		return;
	}
	cout << "The airplane has 13 rows of seats, and each row has 6 seats." << endl;

	cout << "What class do you prefer?\n"
		<< "1. First class \n"
		<< "2. Business class\n"
		<< "3. Economy" << endl;

	int selectedClass = readNumber(1, 3, "Invalid entry. Enter class type - 1, 2, or 3.");
	int firstRow = 1;
	int lastRow = 2;
	switch (selectedClass)
	{
	case 1:
		cout << "Rows 1 and 2 are first class\n";
		break;
	case 2:
		firstRow = 3;
		lastRow = 8;
		cout << "Rows 3 - 8 are business class\n";
		break;
	case 3:
		firstRow = 9;
		lastRow = 13;
		cout << "Rows 9 - 13 are Economy" << endl;
		break;
	}

	if (!hasAvailableSeat(array, firstRow, lastRow))
	{
		cout << "This class is full. Please choose another class." << endl;
		return;
	}

	while (true)
	{
		cout << "Please select row (" << firstRow << "-" << lastRow << "): " << endl;
		int row = readNumber(firstRow, lastRow,
			"Invalid row. Please select a row in your chosen class (" + to_string(firstRow) + "-" + to_string(lastRow) + ").");

		cout << "Please select column(A-F) \n "
			<< "(A and F are window seats, C and D are aisle seats.):" << endl;
		char column = ' ';
		string line;
		while (true)
		{
			if (!getline(cin, line))
				exit(0);
			istringstream input(line);
			char extra;
			if ((input >> column) && !(input >> extra))
			{
				column = static_cast<char>(toupper(static_cast<unsigned char>(column)));
				if (column >= 'A' && column <= 'F')
					break;
			}
			cout << "Invalid column. Please select column (A-F):" << endl;
		}

		int i = column - 'A';
		if (array[row - 1][i] == 'X')
		{
			cout << "That seat is already taken. Please choose another seat." << endl;
			continue;
		}

		array[row - 1][i] = 'X';
		cout << "Seat booked: Row " << row << ", Seat " << column << "." << endl;
		displaySeatingChart(array);
		return;
	}
}


void printOutline(char [][6], int row, char column)
{
	
	int i, x;

	cout << "* - Available " << endl;
	cout << "X - Occupied " << endl;
	cout << setw(12) << "A" << setw(6) << "B" << setw(6) << "C"
		<< setw(6) << "D" << setw(6) << "E" << setw(6) << "F" << endl;

	for (i = 0; i < 13; i++)
	{
		cout << left << setw(3) << "Row " << setw(2) << i + 1;

		for (x = 0; x < 6; x++)
		{
			if (i == row - 1 && x == static_cast<int>(column) - 78)
				cout << right << setw(6) << "X";
			else
				cout << right << setw(6) << "*";

		}
		cout << endl;
	}
}

void displaySeatingChart(char array[][6])
{
	cout << " \t" << "A  " << "B  " << "C  " << "D  " << "E  " << "F  " << endl;
	for (int i = 0; i < 13; i++)
	{
		cout << "Row " << i + 1 << "\t";
		for (int j = 0; j < 6; j++)
		{
			cout << array[i][j] << "  ";
		}
		cout << endl;
	}
}



