#pragma once
#include <vector>
#include "Transaction.h"

class BudgetManager {
private:
    std::vector<Transaction> transactions;
public:
    void addTransaction(const Transaction& t);
    bool removeTransaction(int id);
    double calculateBalance() const;
    double getTotalIncome() const;
    double getTotalExpense() const;
};
