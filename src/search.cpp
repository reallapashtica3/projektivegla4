// Kerkimi i produkteve sipas emrit ose kategorise.
// Implementohet ne branch-in feature/kerkimi.
#include <iostream>

#include "Catalog.h"

std::vector<Product> Catalog::search(const std::string& term) const {
    (void)term;
    std::cout << "(Kerkimi eshte ende ne zhvillim.)\n";
    return {};
}
