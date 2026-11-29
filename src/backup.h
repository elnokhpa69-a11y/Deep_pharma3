#ifndef DEEP_PHARMA_BACKUP_H
#define DEEP_PHARMA_BACKUP_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct BackupInfo
    {
        std::string filePath;
        std::string date;
        unsigned long long fileSize;
        bool verified;

        BackupInfo()
            : fileSize(0), verified(false)
        {
        }
    };

    class BackupManager
    {
    public:
        bool CreateBackup(const std::string& destinationPath);
        bool RestoreBackup(const std::string& backupPath);
        bool VerifyBackup(const std::string& backupPath);
        bool GetBackupHistory(std::vector<BackupInfo>& backups);
        bool DeleteBackup(const std::string& backupPath);
        std::string GetLastError() const;
    };
}

#endif
