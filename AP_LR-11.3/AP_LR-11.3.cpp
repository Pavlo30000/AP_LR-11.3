#include <iostream>
#include <string>
#include "functions.h"

using namespace std;

int main() {
    string fname;
    cout << "Enter file name: ";
    cin >> fname;

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Create file\n";
        cout << "2. View file\n";
        cout << "3. Add product\n";
        cout << "4. Show products by shop\n";
        cout << "5. Show products by price range\n";
        cout << "0. Exit\n";
        cout << "Your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            system("cls"); // очистка перед виконанням
            CreateFile(fname);
            break;
        case 2:
            system("cls");
            ViewFile(fname);
            break;
        case 3:
            system("cls");
            AddProduct(fname);
            break;
        case 4: {
            system("cls");
            string shop;
            cout << "Enter shop name: ";
            getline(cin, shop);
            ShowByShop(fname, shop);
            break;
        }
        case 5: {
            system("cls");
            double minPrice, maxPrice;
            cout << "Enter min price: ";
            while (!(cin >> minPrice)) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input. Enter min price again: ";
            }
            cout << "Enter max price: ";
            while (!(cin >> maxPrice)) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input. Enter max price again: ";
            }
            cin.ignore();
            ShowByPriceRange(fname, minPrice, maxPrice);
            break;
        }
        case 0:
            cout << "Exiting program...";
            break;
        default:
            cout << "Invalid choice!";
        };
    } while (choice != 0);

    return 0;
}