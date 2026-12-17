#include <iostream>
#include <limits>
#include <string>

#include "Cart.h"
#include "Catalog.h"
#include "Order.h"

namespace {

int readInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        if (std::cin.eof()) return 0;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ju lutem shkruani nje numer.\n";
    }
}

std::string readLine(const std::string& prompt) {
    std::cout << prompt;
    std::string line;
    std::getline(std::cin, line);
    return line;
}

void printMenu() {
    std::cout << "\n===== DYQANI ONLINE =====\n"
              << "1. Shfaq produktet\n"
              << "2. Kerko produkt\n"
              << "3. Shto ne shporte\n"
              << "4. Hiq nga shporta\n"
              << "5. Shiko shporten\n"
              << "6. Apliko kod zbritjeje\n"
              << "7. Perfundo porosine (checkout)\n"
              << "8. Ruaj faturen e porosise se fundit\n"
              << "0. Dil\n";
}

}  // namespace

int main() {
    Catalog catalog;
    Cart cart;
    Order lastOrder;
    bool hasOrder = false;
    int nextOrderId = 1001;

    while (true) {
        printMenu();
        int choice = readInt("Zgjedhja: ");

        if (choice == 0) {
            std::cout << "Faleminderit qe bleni tek ne!\n";
            break;
        }

        switch (choice) {
            case 1:
                catalog.print();
                break;

            case 2: {
                std::string term = readLine("Shkruani emrin ose kategorine: ");
                auto results = catalog.search(term);
                if (results.empty()) {
                    std::cout << "Nuk u gjet asnje produkt.\n";
                } else {
                    Catalog::printTable(results);
                }
                break;
            }

            case 3: {
                int id = readInt("ID e produktit: ");
                const Product* p = catalog.findById(id);
                if (!p) {
                    std::cout << "Produkti nuk ekziston.\n";
                    break;
                }
                int qty = readInt("Sasia: ");
                if (cart.add(*p, qty)) {
                    std::cout << p->name << " u shtua ne shporte.\n";
                } else {
                    std::cout << "Sasia nuk eshte e vlefshme ose nuk ka stok te mjaftueshem.\n";
                }
                break;
            }

            case 4: {
                int id = readInt("ID e produktit per ta hequr: ");
                std::cout << (cart.remove(id) ? "Produkti u hoq.\n" : "Ky produkt nuk eshte ne shporte.\n");
                break;
            }

            case 5:
                cart.print();
                break;

            case 6: {
                std::string code = readLine("Kodi i zbritjes: ");
                if (cart.applyDiscount(code)) {
                    std::cout << "Zbritja prej " << cart.discountPercent() << "% u aplikua.\n";
                } else {
                    std::cout << "Kodi nuk eshte i vlefshem.\n";
                }
                break;
            }

            case 7: {
                Order order;
                order.id = nextOrderId;
                if (checkout(cart, catalog, order)) {
                    printOrder(order);
                    lastOrder = order;
                    hasOrder = true;
                    ++nextOrderId;
                }
                break;
            }

            case 8: {
                if (!hasOrder) {
                    std::cout << "Nuk ka ende asnje porosi te perfunduar.\n";
                    break;
                }
                std::string path = "fatura_" + std::to_string(lastOrder.id) + ".txt";
                if (saveReceipt(lastOrder, path)) {
                    std::cout << "Fatura u ruajt ne " << path << "\n";
                } else {
                    std::cout << "Fatura nuk u ruajt.\n";
                }
                break;
            }

            default:
                std::cout << "Zgjedhje e pavlefshme.\n";
        }
    }
    return 0;
}
