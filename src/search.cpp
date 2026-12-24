// Kerkimi i produkteve sipas emrit ose kategorise.
// Kerkimi nuk dallon shkronjat e medha nga te voglat.
#include <algorithm>
#include <cctype>

#include "Catalog.h"

namespace {

std::string toLower(std::string text) {
    std::transform(text.begin(), text.end(), text.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return text;
}

}  // namespace

std::vector<Product> Catalog::search(const std::string& term) const {
    std::vector<Product> results;
    const std::string needle = toLower(term);
    if (needle.empty()) return results;

    for (const auto& p : products_) {
        if (toLower(p.name).find(needle) != std::string::npos ||
            toLower(p.category).find(needle) != std::string::npos) {
            results.push_back(p);
        }
    }
    return results;
}
