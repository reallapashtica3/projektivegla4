#include "Cart.h"

#include <algorithm>
#include <iomanip>
#include <iostream>

bool Cart::add(const Product& product, int quantity) {
    if (quantity <= 0) return false;
    if (quantityOf(product.id) + quantity > product.stock) return false;

    for (auto& item : items_) {
        if (item.product.id == product.id) {
            item.quantity += quantity;
            return true;
        }
    }
    items_.push_back({product, quantity});
    return true;
}

bool Cart::remove(int productId) {
    auto it = std::find_if(items_.begin(), items_.end(),
                           [productId](const CartItem& i) { return i.product.id == productId; });
    if (it == items_.end()) return false;
    items_.erase(it);
    return true;
}

void Cart::clear() {
    items_.clear();
    discountPercent_ = 0;
}

int Cart::quantityOf(int productId) const {
    for (const auto& item : items_) {
        if (item.product.id == productId) return item.quantity;
    }
    return 0;
}

double Cart::subtotal() const {
    double sum = 0.0;
    for (const auto& item : items_) sum += item.product.price * item.quantity;
    return sum;
}

double Cart::total() const { return subtotal() * (100 - discountPercent_) / 100.0; }

void Cart::print() const {
    if (items_.empty()) {
        std::cout << "Shporta eshte bosh.\n";
        return;
    }
    std::cout << std::fixed << std::setprecision(2);
    for (const auto& item : items_) {
        std::cout << "  " << item.quantity << " x " << std::left << std::setw(24) << item.product.name
                  << std::right << std::setw(9) << item.product.price * item.quantity << " E\n";
    }
    std::cout << "  Nentotali: " << subtotal() << " E\n";
    if (discountPercent_ > 0) {
        std::cout << "  Zbritja:   " << discountPercent_ << "%\n";
    }
    std::cout << "  Totali:    " << total() << " E\n";
}
