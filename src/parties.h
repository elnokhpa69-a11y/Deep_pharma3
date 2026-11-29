#ifndef DEEP_PHARMA_PARTIES_H
#define DEEP_PHARMA_PARTIES_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct Party
    {
        int id;
        std::string name;
        std::string phone;
        std::string address;
        std::string taxNumber;
        std::string partyType;
        double openingBalance;
        bool active;

        Party()
            : id(0), openingBalance(0), active(true)
        {
        }
    };

    struct PartyTransaction
    {
        int id;
        int partyId;
        std::string date;
        std::string transactionType;
        std::string referenceNumber;
        double debit;
        double credit;
        double balance;

        PartyTransaction()
            : id(0), partyId(0), debit(0), credit(0), balance(0)
        {
        }
    };

    class PartiesManager
    {
    public:
        bool CreateParty(const Party& party);
        bool UpdateParty(const Party& party);
        bool DeleteParty(int partyId);
        bool GetParty(int partyId, Party& party);

        bool SearchParties(
            const std::string& searchText,
            const std::string& partyType,
            std::vector<Party>& parties);

        bool GetStatement(
            int partyId,
            const std::string& fromDate,
            const std::string& toDate,
            std::vector<PartyTransaction>& transactions);

        double GetBalance(int partyId);
    };
}

#endif
