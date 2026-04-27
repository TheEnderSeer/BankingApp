// Ethan Allen 10/5/2025
// This program calculates the balance of a bank account with and without monthly deposits over a specified number of years.

#include "BankCalculator.h"
#include <iostream>
#include <iomanip>

using namespace std;

string userChoice = "y";

int main() {
	
	BankCalculator calculator; // Create an instance of BankCalculator

	while (userChoice == "y") { // Loop to allow multiple calculations
		calculator.displayFormat(); // Displays data input format
		calculator.calculateBalance(); // Collects user input and calculates balance from year to year
		
		while (true) { // Ask user if they want to run another calculation
			cout << "Would you like to run another calculation? (y/n): ";
			cin >> userChoice;
			if (userChoice != "y" && userChoice != "n") { // Validate input
				cout << "Invalid input. Please enter 'y' for yes or 'n' for no." << endl;
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				continue;
			}
			else {
				break;
			}
		}

	}
	return 0;
}