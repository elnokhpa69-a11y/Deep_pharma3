#ifndef DEEP_PHARMA_FINANCE_H
#define DEEP_PHARMA_FINANCE_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct CashTransaction
    {
        int id;
        std::string date;
        std::string transactionType;
        std::string description;
        double amount;
        int cashboxId;
        int userId;

        CashTransaction()
            : id(0), amount(0), cashboxId(0), userId(0)
        {
        }
    };

    struct Cashbox
    {
        int id;
        std::string name;
        double openingBalance;
        double currentBalance;
        bool active;

        Cashbox()
            : id(0), openingBalance(0), currentBalance(0), active(true)
        {
        }
    };

    struct Expense
    {
        int id;
        std::string date;
        std::string category;
        std::string description;
        double amount;
        int userId;

        Expense() : id(0), amount(0), userId(0) {}
    };

    class FinanceManager
    {
    public:
        bool CreateCashbox(const Cashbox& cashbox);
        bool AddTransaction(const CashTransaction& transaction);
        bool AddExpense(const Expense& expense);
        bool GetCashboxes(std::vector<Cashbox>& cashboxes);
        bool GetTransactions(
            const std::string& fromDate,
            const std::string& toDate,
            std::vector<CashTransaction>& transactions);
        bool GetExpenses(
            const std::string& fromDate,
            const std::string& toDate,
            std::vector<Expense>& expenses);
        double GetCashboxBalance(int cashboxId);
    };
}

#endif
