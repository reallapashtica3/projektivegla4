#pragma once

#include <string>
#include <vector>

#include "Product.h"

// Katalogu i produkteve: ruan produktet dhe stokun e tyre.
class Catalog {
public:
    Catalog();

    void print() const;
    const Product* findById(int id) const;
    bool decreaseStock(int id, int quantity);

    // Kërkon produktet sipas emrit ose kategorisë (src/search.cpp).
    std::vector<Product> search(const std::string& term) const;

    static void printTable(const std::vector<Product>& products);

private:
    std::vector<Product> products_;
};
