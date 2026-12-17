#include "Order.h"

#include <iomanip>
#include <iostream>
#include <limits>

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

// Checkout: merr te dhenat e klientit, zgjedh metoden e pageses
// dhe ul stokun ne katalog per secilin produkt te blere.
bool checkout(Cart& cart, Catalog& catalog, Order& order) {
    if (cart.empty()) {
        std::cout << "Shporta eshte bosh. Shtoni produkte para checkout.\n";
        return false;
    }

    std::cout << "Emri dhe mbiemri: ";
    std::getline(std::cin, order.customerName);
    std::cout << "Adresa e dergeses: ";
    std::getline(std::cin, order.address);
    if (order.customerName.empty() || order.address.empty()) {
        std::cout << "Emri dhe adresa jane te detyrueshme.\n";
        return false;
    }

    std::cout << "Metoda e pageses:\n"
              << "  1. Karte bankare\n"
              << "  2. Portofol digjital\n"
              << "  3. Transferte bankare\n"
              << "  4. Pagese ne dorezim\n"
              << "Zgjedhja: ";
    int choice = 0;
    if (!(std::cin >> choice) || choice < 1 || choice > 4) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Metode pagese e pavlefshme.\n";
        return false;
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    order.payment = static_cast<PaymentMethod>(choice - 1);

    // Kontrollo stokun para se ta ndryshosh.
    for (const auto& item : cart.items()) {
        const Product* p = catalog.findById(item.product.id);
        if (!p || p->stock < item.quantity) {
            std::cout << "Nuk ka stok te mjaftueshem per " << item.product.name << ".\n";
            return false;
        }
    }
    for (const auto& item : cart.items()) {
        catalog.decreaseStock(item.product.id, item.quantity);
    }

    order.items = cart.items();
    order.subtotal = cart.subtotal();
    order.discountPercent = cart.discountPercent();
    order.total = cart.total();
    cart.clear();

    std::cout << "Porosia u konfirmua!\n";
    return true;
}
