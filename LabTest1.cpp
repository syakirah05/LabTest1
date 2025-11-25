/*This program will construct a simple C++ program*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	//selection structure
	int roomType, numNights;
	double totalPayment, promoDiscount, nightDiscount;
	char choice;

	//display the room list and prices
	cout << fixed << setprecision(2);
	cout << "===============================================\n";
	cout << "\tFTMK GRAND HOTEL BOOKING SYSTEM\n";
	cout << "===============================================\n";

	cout << "\n1. Standard Room - RM150.00 per night\n";
	cout << "2. Deluxe Room - RM200.00 per night\n";
	cout << "3. Suite Room - RM300.00 per night\n";
	cout << "\n-----------------------------------------------\n";

	//prompts the user to enter room type (1-3) and number of nights
	cout << "\nEnter room type (1-3): ";
	cin >> roomType;
	cout << "Enter number of nights: ";
	cin >> numNights;

	double roomCharges = 0.0;
	string setname;
	switch (roomType) {
	case 1:
		roomCharges = 150.00;
		setname = "1. Standard Room - RM150.00 per night";
		break;
	case 2:
		roomCharges = 200.00;
		setname = "2. Deluxe Room - RM200.00 per night";
		break;
	case 3:
		roomCharges = 300.00;
		setname = "3. Suit Room - RM300.00 per night";
		break;
	default:
		cout << "Invalid room type! Please try again.\n";
		break;
	}


	if (roomType == 1) {
		cout << "\n\nYou selected Standard Room.";
	}
	else if (roomType == 2) {
		cout << "\n\nYou selected Deluxe Room.";
	}
	else {
		cout << "\n\nYou selected Suite Room.";
	}


	cout << "\n\n\nDo you have a promo code? (Y for Yes / N for No) : ";
	cin >> choice;


	if (choice == 'Y' || choice == 'y') {
		promoDiscount = 0.1;
	}
	else {
		promoDiscount = 0;
	}


	if (numNights == 1 || numNights == 2) {
		nightDiscount = 0;
	}
	else if (numNights >= 3 || numNights <= 5) {
		nightDiscount = 0.05;
	}
	else if (numNights > 5) {
		nightDiscount = 0.1;
	}


	cout << "\n\n------------------ BOOKING SUMMARY -----------------\n\n";

	double subTotal, discounts, finalTotal, discountedvalue;
	cout << "Price per Night : RM " << roomCharges << endl;
	cout << "Nights stayed\t: " << numNights << endl;
	subTotal = roomCharges * numNights;
	discounts = promoDiscount + nightDiscount;
	discountedvalue = subTotal * discounts;
	finalTotal = subTotal - discountedvalue;
	cout << "Subtotal\t: RM " << subTotal << endl;
	cout << "Discount (5.00%): RM " << discountedvalue << endl;
	cout << "\n---------------------------------------------------\n";
	cout << "\nFinal Total\t: RM " << finalTotal << endl;
	cout << "\n---------------------------------------------------\n";

	//display a personalized message
	if (finalTotal > 1200) {
		cout << "\nVIP CUSTOMER: You are eligible for free airport pickup!\n";
		cout << "\n====================================================";
	}
	else if (finalTotal < 300) {
		cout << "\nEnjoy your vacation.\n";
		cout << "\n====================================================";
	}
	else {

		cout << "\nThank you for booking with FTMK Grand Hotel.\n";
		cout << "\n====================================================";
	}
	return 0;

}