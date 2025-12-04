#pragma once
#include <string>

// створення нового файлу
void CreateFile(const std::string& fname);

// перегляд файлу
void ViewFile(const std::string& fname);

// додавання запису
void AddProduct(const std::string& fname);

// виведення товарів з магазину
void ShowByShop(const std::string& fname, const std::string& shop);

// виведення товарів у діапазоні вартості
void ShowByPriceRange(const std::string& fname, double minPrice, double maxPrice);