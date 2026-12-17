#pragma once

#include <string>
#include <vector>

#include "Cart.h"
#include "Catalog.h"

// Metodat e pagesës (sipas Tabelës 2 të punimit nga Projekti 1).
enum class PaymentMethod {
    Card,
    DigitalWallet,
    BankTransfer,
    CashOnDelivery
};

std::string toString(PaymentMethod method);

struct Order {
    int id = 0;
    std::string customerName;
    std::string address;
    std::vector<CartItem> items;
    double subtotal = 0.0;
    int discountPercent = 0;
    double total = 0.0;
    PaymentMethod payment = PaymentMethod::Card;
};

// Përfundon porosinë: merr të dhënat e klientit, metodën e pagesës
// dhe ul stokun në katalog (src/Order.cpp).
bool checkout(Cart& cart, Catalog& catalog, Order& order);

void printOrder(const Order& order);

// Ruan faturën e porosisë në një skedar teksti (src/receipt.cpp).
bool saveReceipt(const Order& order, const std::string& path);
