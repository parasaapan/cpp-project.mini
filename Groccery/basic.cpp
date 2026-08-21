// Basic grocery system using loops, if/else, and switch only.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
	const int MAX_ITEMS = 50;
	string itemNames[MAX_ITEMS];
	double itemPrices[MAX_ITEMS];
	int itemStocks[MAX_ITEMS];
	int itemCount = 5;

	itemNames[0] = "Rice";
	itemNames[1] = "Milk";
	itemNames[2] = "Bread";
	itemNames[3] = "Eggs";
	itemNames[4] = "Coffee";
	itemPrices[0] = 50.00;
	itemPrices[1] = 85.00;
	itemPrices[2] = 45.00;
	itemPrices[3] = 10.00;
	itemPrices[4] = 120.00;
	itemStocks[0] = 20;
	itemStocks[1] = 15;
	itemStocks[2] = 25;
	itemStocks[3] = 30;
	itemStocks[4] = 10;

	int choice = 0;
	while (choice != 6) {
		cout << "\n===== GROCERY SYSTEM =====\n";
		cout << "1. View products\n";
		cout << "2. Buy product\n";
		cout << "3. Add product\n";
		cout << "4. Restock product\n";
		cout << "5. Search product\n";
		cout << "6. Exit\n";
		cout << "Enter choice: ";
		cin >> choice;

		switch (choice) {
			case 1:
				cout << "\nNo. Product              Price       Stock\n";
				for (int i = 0; i < itemCount; i++) {
					cout << i + 1 << ".  " << left << setw(20) << itemNames[i]
						 << "P" << fixed << setprecision(2) << setw(10) << itemPrices[i]
						 << itemStocks[i] << "\n";
				}
				break;

			case 2: {
				int number, quantity;
				cout << "Enter product number: ";
				cin >> number;
				cout << "Enter quantity: ";
				cin >> quantity;
				if (number >= 1 && number <= itemCount && quantity > 0) {
					int index = number - 1;
					if (itemStocks[index] >= quantity) {
						itemStocks[index] -= quantity;
						cout << "Purchase successful. Total: P"
							 << fixed << setprecision(2) << itemPrices[index] * quantity << "\n";
					} else {
						cout << "Not enough stock.\n";
					}
				} else {
					cout << "Invalid product or quantity.\n";
				}
				break;
			}

			case 3:
				if (itemCount < MAX_ITEMS) {
					cout << "Enter product name: ";
					cin.ignore();
					getline(cin, itemNames[itemCount]);
					cout << "Enter price: ";
					cin >> itemPrices[itemCount];
					cout << "Enter stock: ";
					cin >> itemStocks[itemCount];
					if (itemPrices[itemCount] >= 0 && itemStocks[itemCount] >= 0) {
						itemCount++;
						cout << "Product added.\n";
					} else {
						cout << "Price and stock must not be negative.\n";
					}
				} else {
					cout << "Product list is full.\n";
				}
				break;

			case 4: {
				int number, quantity;
				cout << "Enter product number: ";
				cin >> number;
				cout << "Enter quantity to add: ";
				cin >> quantity;
				if (number >= 1 && number <= itemCount && quantity > 0) {
					itemStocks[number - 1] += quantity;
					cout << "Product restocked.\n";
				} else {
					cout << "Invalid product or quantity.\n";
				}
				break;
			}

			case 5: {
				string search;
				bool found = false;
				cout << "Enter product name: ";
				cin.ignore();
				getline(cin, search);
				for (int i = 0; i < itemCount; i++) {
					if (itemNames[i] == search) {
						cout << itemNames[i] << " - P" << fixed << setprecision(2)
							 << itemPrices[i] << " - Stock: " << itemStocks[i] << "\n";
						found = true;
					}
				}
				if (!found) cout << "Product not found.\n";
				break;
			}

			case 6:
				cout << "Thank you for using the grocery system.\n";
				break;

			default:
				cout << "Invalid choice.\n";
		}
	}

	return 0;
}
