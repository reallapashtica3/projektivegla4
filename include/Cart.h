#pragma once

#include <string>
#include <vector>

#include "Product.h"

struct CartItem {
    Product product;
    int quantity;
};

// Shporta e blerjeve e një klienti.
class Cart {
public:
    bool add(const Product& product, int quantity);
    bool remove(int productId);
    void clear();

    bool empty() const { return items_.empty(); }
    int quantityOf(int productId) const;
    const std::vector<CartItem>& items() const { return items_; }

    double subtotal() const;
    double total() const;  // pas zbritjes
    int discountPercent() const { return discountPercent_; }

    // Aplikon një kod zbritjeje (src/discount.cpp).
    bool applyDiscount(const std::string& code);

    void print() const;

private:
    std::vector<CartItem> items_;
    int discountPercent_ = 0;
};
