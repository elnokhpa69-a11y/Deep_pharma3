#ifndef DEEP_PHARMA_AUDIT_H
#define DEEP_PHARMA_AUDIT_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct AuditEntry
    {
        int id;
        int userId;
        std::string username;
        std::string action;
        std::string entityType;
        int entityId;
        std::string details;
        std::string timestamp;

        AuditEntry()
            : id(0), userId(0), entityId(0)
        {
        }
    };

    class AuditManager
    {
    public:
        bool Record(const AuditEntry& entry);

        bool Search(
            const std::string& fromDate,
            const std::string& toDate,
            int userId,
            std::vector<AuditEntry>& entries);

        bool GetRecent(
            int limit,
            std::vector<AuditEntry>& entries);
    };
}

#endif
