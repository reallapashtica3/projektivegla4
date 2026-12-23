// Kodet e zbritjes per shporten.
// Kodet e vlefshme: STUDENT10 (10%) dhe FIEK20 (20%)
#include <map>

#include "Cart.h"

bool Cart::applyDiscount(const std::string& code) {
    static const std::map<std::string, int> codes = {
        {"STUDENT10", 10},
        {"FIEK20", 20},
    };

    if (items_.empty()) return false;

    auto it = codes.find(code);
    if (it == codes.end()) return false;

    discountPercent_ = it->second;
    return true;
}
