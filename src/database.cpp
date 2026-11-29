#include "database.h"

namespace DeepPharma
{
    class DatabaseConnection::Driver
    {
    public:
        Driver() {}
        ~Driver() {}
    };

    DatabaseConnection::DatabaseConnection()
        : connected_(false),
          driver_(new Driver())
    {
    }

    DatabaseConnection::~DatabaseConnection()
    {
        Disconnect();
    }

    bool DatabaseConnection::Connect(const DatabaseConfig& config)
    {
        Disconnect();

        lastError_ =
            "Firebird driver is not implemented yet. "
            "Database connection is not available.";

        (void)config;
        return false;
    }

    void DatabaseConnection::Disconnect()
    {
        connected_ = false;
    }

    bool DatabaseConnection::IsConnected() const
    {
        return connected_;
    }

    QueryResult DatabaseConnection::ExecuteQuery(const std::string& sql)
    {
        QueryResult result;
        result.success = false;

        (void)sql;

        lastError_ = "Database is not connected.";
        result.errorMessage = lastError_;

        return result;
    }

    bool DatabaseConnection::ExecuteCommand(const std::string& sql)
    {
        (void)sql;

        lastError_ = "Database is not connected.";
        return false;
    }

    std::string DatabaseConnection::GetLastError() const
    {
        return lastError_;
    }
}
