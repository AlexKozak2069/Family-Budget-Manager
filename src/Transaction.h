#pragma once
#include <string>

enum class TransactionType { Income, Expense };

struct Transaction {
    int id;
    double amount;
    std::string date;
    std::string category;
    std::string description;
    TransactionType type;
};
