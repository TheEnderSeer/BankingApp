#include "BankCalculator.h"
#include <iostream>
#include <iomanip>

using namespace std;

void BankCalculator::displayFormat() { // Displays data input format
	string startInput;
	
	cout << "----------------------------------------" << endl;
	cout << "Data Input" << endl;
	cout << "----------------------------------------" << endl;
	cout << "Initial Investment Amount:" << endl;
	cout << "Monthly Deposit:" << endl;
	cout << "Annual Interest:" << endl;
	cout << "Number of years:" << endl;
	cout << "Enter 'start' to begin entering data." << endl;

	while (true) {
		cin >> startInput;
		if (startInput != "start") {
			cout << "Invalid input. Please enter 'start' to begin entering data." << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		else {
			break;
		}
	}
}

void BankCalculator::calculateBalance() { // Collects user input and calculates balance from year to year
	double initialInvestment;
	double monthlyDeposit;
	double annualInterest;
	double totalBalance = 0.0;
	double totalInterest = 0.0;
	int numberOfYears;

	while (true) {
		cout << endl;
		cout << "Enter Initial Investment Amount: $";
		cin >> initialInvestment;

		if (initialInvestment < 0) {
			cout << "Initial Investment Amount cannot be negative. Please enter a valid amount." << endl;
			continue;
		}
		else if (cin.fail()) {
			cout << "Invalid input. Please enter a valid number." << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		else {
			break;
		}
	}

	while (true) {
		cout << endl;
		cout << "Enter Monthly Deposit: $";
		cin >> monthlyDeposit;

		if (monthlyDeposit < 0) {
			cout << "Monthly Deposit cannot be negative. Please enter a valid amount." << endl;
			continue;
		}
		else if (cin.fail()) {
			cout << "Invalid input. Please enter a valid number." << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		else {
			break;
		}
	}

	while (true) {
		cout << endl;
		cout << "Enter Annual Interest Rate (in %): ";
		cin >> annualInterest;

		if (annualInterest < 0) {
			cout << "Annual Interest Rate cannot be negative. Please enter a valid amount." << endl;
			continue;
		}
		else if (cin.fail()) {
			cout << "Invalid input. Please enter a valid number." << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		else {
			break;
		}
	}

	while (true) {
		cout << endl;
		cout << "Enter Number of Years: ";
		cin >> numberOfYears;

		if (numberOfYears <= 0) {
			cout << "Number of Years must be greater than zero. Please enter a valid amount." << endl;
			continue;
		}
		else if (cin.fail()) {
			cout << "Invalid input. Please enter a valid number." << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}
		else {
			break;
		}
	}

	totalBalance = initialInvestment; // Set total balance to initial investment

	cout << endl;
	cout << "Balance and Interest Without Additional Monthly Deposits" << endl;
	cout << "==================================================================" << endl;
	cout << "Year\t\tYear End Balance\t\tYear End Earned Interest" << endl;
	cout << "------------------------------------------------------------------" << endl;
	
	for (int i = 1; i <= numberOfYears; ++i) { // Print balance without monthly deposits
		
		for (int j = 1; j <= 12; ++j) { // Monthly compounding
			totalBalance += (totalBalance * (annualInterest / 100) / 12);
		}
		
		totalInterest = totalBalance - initialInvestment; // Total interest earned this year
		
		cout << i << "\t\t$" << fixed << setprecision(2) << totalBalance << "\t\t$" << totalInterest << endl;
	}
	cout << endl;

	totalBalance = initialInvestment; // Reset total balance
	totalInterest = 0.0; // Reset total interest

	cout << "Balance and Interest With Additional Monthly Deposits" << endl;
	cout << "==================================================================" << endl;
	cout << "Year\t\tYear End Balance\t\tYear End Earned Interest" << endl;
	cout << "------------------------------------------------------------------" << endl;

	for (int i = 1; i <= numberOfYears; ++i) { // Print balance with monthly deposits

		for (int j = 1; j <= 12; ++j) { // Monthly compounding
			totalBalance += (totalBalance * (annualInterest / 100) / 12);
			totalBalance += monthlyDeposit;
		}

		totalInterest = totalBalance - initialInvestment - (monthlyDeposit * i * 12); // Total interest earned this year

		cout << i << "\t\t$" << fixed << setprecision(2) << totalBalance << "\t\t$" << totalInterest << endl;
	}
	cout << endl;
}
