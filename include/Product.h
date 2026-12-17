#pragma once

#include <string>

// Një produkt në katalogun e dyqanit.
struct Product {
    int id;
    std::string name;
    std::string category;
    double price;  // në euro
    int stock;     // sasia në magazinë
};
