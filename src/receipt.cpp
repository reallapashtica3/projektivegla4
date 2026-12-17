// Ruajtja e fatures se porosise ne skedar.
// Implementohet ne branch-in feature/fatura.
#include <iostream>

#include "Order.h"

bool saveReceipt(const Order& order, const std::string& path) {
    (void)order;
    (void)path;
    std::cout << "(Ruajtja e fatures eshte ende ne zhvillim.)\n";
    return false;
}
