#ifndef DEEP_PHARMA_DATABASE_H
#define DEEP_PHARMA_DATABASE_H

#include <string>
#include <vector>
#include <memory>

namespace DeepPharma
{
    struct DatabaseConfig
    {
        std::string server;
        std::string databasePath;
        std::string username;
        std::string password;
        unsigned int port;

        DatabaseConfig()
            : server("localhost"),
              databasePath("C:\\DeepPharma\\database\\DEEP_PHARMA.FDB"),
              username("SYSDBA"),
              password("masterkey"),
              port(3050)
        {
        }
    };

    struct QueryResult
    {
        bool success;
        std::string errorMessage;
        std::vector<std::string> columnNames;
        std::vector<std::vector<std::string> > rows;

        QueryResult() : success(false)
        {
        }
    };

    class DatabaseConnection
    {
    public:
        DatabaseConnection();
        ~DatabaseConnection();

        bool Connect(const DatabaseConfig& config);
        void Disconnect();

        bool IsConnected() const;

        QueryResult ExecuteQuery(const std::string& sql);
        bool ExecuteCommand(const std::string& sql);

        std::string GetLastError() const;

    private:
        DatabaseConnection(const DatabaseConnection&);
        DatabaseConnection& operator=(const DatabaseConnection&);

        bool connected_;
        std::string lastError_;

        class Driver;
        std::unique_ptr<Driver> driver_;
    };

}

#endif
