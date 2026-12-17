#include "Catalog.h"

#include <iomanip>
#include <iostream>

Catalog::Catalog()
    : products_{
          {1, "Laptop 14\"", "Elektronike", 649.00, 5},
          {2, "Kufje Bluetooth", "Elektronike", 39.90, 20},
          {3, "Bluze pambuku", "Veshje", 14.50, 40},
          {4, "Xhaketa dimri", "Veshje", 79.00, 8},
          {5, "Sapun natyral", "Kozmetike", 4.20, 60},
          {6, "Krem duarsh", "Kozmetike", 6.80, 30},
          {7, "Liber: Bazat e C++", "Libra", 22.00, 12},
          {8, "Shishe uji termike", "Shtepi", 12.90, 25},
      } {}

void Catalog::printTable(const std::vector<Product>& products) {
    std::cout << std::left << std::setw(4) << "ID" << std::setw(24) << "Produkti"
              << std::setw(14) << "Kategoria" << std::right << std::setw(10) << "Cmimi"
              << std::setw(8) << "Stoku" << "\n";
    std::cout << std::string(60, '-') << "\n";
    for (const auto& p : products) {
        std::cout << std::left << std::setw(4) << p.id << std::setw(24) << p.name
                  << std::setw(14) << p.category << std::right << std::setw(8) << std::fixed
                  << std::setprecision(2) << p.price << " E" << std::setw(8) << p.stock << "\n";
    }
}

void Catalog::print() const { printTable(products_); }

const Product* Catalog::findById(int id) const {
    for (const auto& p : products_) {
        if (p.id == id) return &p;
    }
    return nullptr;
}

bool Catalog::decreaseStock(int id, int quantity) {
    for (auto& p : products_) {
        if (p.id == id && p.stock >= quantity) {
            p.stock -= quantity;
            return true;
        }
    }
    return false;
}
