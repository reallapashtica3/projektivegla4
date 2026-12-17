#include "Order.h"

#include <iomanip>
#include <iostream>

std::string toString(PaymentMethod method) {
    switch (method) {
        case PaymentMethod::Card: return "Karte bankare";
        case PaymentMethod::DigitalWallet: return "Portofol digjital";
        case PaymentMethod::BankTransfer: return "Transferte bankare";
        case PaymentMethod::CashOnDelivery: return "Pagese ne dorezim";
    }
    return "E panjohur";
}

void printOrder(const Order& order) {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\n--- Porosia #" << order.id << " ---\n"
              << "Klienti: " << order.customerName << "\n"
              << "Adresa:  " << order.address << "\n";
    for (const auto& item : order.items) {
        std::cout << "  " << item.quantity << " x " << item.product.name << "  "
                  << item.product.price * item.quantity << " E\n";
    }
    if (order.discountPercent > 0) std::cout << "Zbritja: " << order.discountPercent << "%\n";
    std::cout << "Totali:  " << order.total << " E\n"
              << "Pagesa:  " << toString(order.payment) << "\n";
}

// Checkout implementohet ne branch-in feature/checkout.
bool checkout(Cart& cart, Catalog& catalog, Order& order) {
    (void)cart;
    (void)catalog;
    (void)order;
    std::cout << "(Checkout eshte ende ne zhvillim.)\n";
    return false;
}
