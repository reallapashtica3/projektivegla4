// Ruajtja e fatures se porosise ne skedar teksti.
#include <fstream>
#include <iomanip>

#include "Order.h"

bool saveReceipt(const Order& order, const std::string& path) {
    std::ofstream file(path);
    if (!file) return false;

    file << std::fixed << std::setprecision(2);
    file << "FATURA - DYQANI ONLINE\n"
         << "Porosia #" << order.id << "\n"
         << "Klienti: " << order.customerName << "\n"
         << "Adresa:  " << order.address << "\n"
         << "----------------------------------------\n";
    for (const auto& item : order.items) {
        file << item.quantity << " x " << std::left << std::setw(24) << item.product.name
             << std::right << std::setw(10) << item.product.price * item.quantity << " E\n";
    }
    file << "----------------------------------------\n"
         << "Nentotali: " << order.subtotal << " E\n";
    if (order.discountPercent > 0) {
        file << "Zbritja:   " << order.discountPercent << "%\n";
    }
    file << "Totali:    " << order.total << " E\n"
         << "Pagesa:    " << toString(order.payment) << "\n";

    return static_cast<bool>(file);
}
