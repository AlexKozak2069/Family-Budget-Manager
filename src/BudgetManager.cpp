#include "BudgetManager.h"

void BudgetManager::addTransaction(const Transaction& t) {
    transactions.push_back(t);
}

bool BudgetManager::removeTransaction(int id) {
    for (auto it = transactions.begin(); it != transactions.end(); ++it) {
        if (it->id == id) {
            transactions.erase(it);
            return true;
        }
    }
    return false;
}


double BudgetManager::calculateBalance() const {
    return getTotalIncome() - getTotalExpense();
}

double BudgetManager::getTotalIncome() const {
    double sum = 0.0;
    for (const auto& t : transactions) {
        if (t.type == TransactionType::Income) sum += t.amount;
    }
    return sum;
}

double BudgetManager::getTotalExpense() const {
    double sum = 0.0;
    for (const auto& t : transactions) {
        if (t.type == TransactionType::Expense) sum += t.amount;
    }
    return sum;
}
