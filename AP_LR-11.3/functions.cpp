#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include "functions.h"

using namespace std;

void PrintHeader() {
    cout << left << setw(15) << "Product"
        << setw(15) << "Shop"
        << setw(10) << "Price"
        << setw(20) << "Quantity" << endl;
    cout << string(60, '-') << endl;
}

void CreateFile(const string& fname) {
    ofstream fout(fname);
    if (!fout) {
        cerr << "Error creating file!" << endl;
        return;
    }
    cout << "File created: " << fname << endl;
}

void ViewFile(const string& fname) {
    ifstream fin(fname);
    if (!fin) {
        cerr << "Error opening file!" << endl;
        return;
    }
    string name, shop, quantity;
    double price;

    PrintHeader();
    while (fin >> ws && getline(fin, name, ';')) {
        getline(fin, shop, ';');
        fin >> price;
        fin.ignore();
        getline(fin, quantity);

        cout << left << setw(15) << name
            << setw(15) << shop
            << setw(10) << price
            << setw(20) << quantity << endl;
    }
}

void AddProduct(const string& fname) {
    ofstream fout(fname, ios::app);
    if (!fout) {
        cerr << "Error opening file!" << endl;
        return;
    }
    string name, shop, quantity;
    double price;

    cout << "Enter product name: ";
    getline(cin >> ws, name);
    cout << "Enter shop name: ";
    getline(cin, shop);
    cout << "Enter price: ";
    while (!(cin >> price)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Enter price again: ";
    }
    cin.ignore();
    cout << "Enter quantity: ";
    getline(cin, quantity);

    fout << name << ";" << shop << ";" << price << ";" << quantity << endl;
}

void ShowByShop(const string& fname, const string& shop) {
    ifstream fin(fname);
    if (!fin) {
        cerr << "Error opening file!" << endl;
        return;
    }
    string name, fileShop, quantity;
    double price;

    PrintHeader();
    while (fin >> ws && getline(fin, name, ';')) {
        getline(fin, fileShop, ';');
        fin >> price;
        fin.ignore();
        getline(fin, quantity);

        if (fileShop == shop) {
            cout << left << setw(15) << name
                << setw(15) << fileShop
                << setw(10) << price
                << setw(20) << quantity << endl;
        }
    }
}

void ShowByPriceRange(const string& fname, double minPrice, double maxPrice) {
    ifstream fin(fname);
    if (!fin) {
        cerr << "Error opening file!" << endl;
        return;
    }
    string name, shop, quantity;
    double price;

    PrintHeader();
    while (fin >> ws && getline(fin, name, ';')) {
        getline(fin, shop, ';');
        fin >> price;
        fin.ignore();
        getline(fin, quantity);

        if (price >= minPrice && price <= maxPrice) {
            cout << left << setw(15) << name
                << setw(15) << shop
                << setw(10) << price
                << setw(20) << quantity << endl;
        }
    }
}