#ifndef DEEP_PHARMA_SETTINGS_H
#define DEEP_PHARMA_SETTINGS_H

#include <string>

namespace DeepPharma
{
    struct AppSettings
    {
        std::string applicationName;
        std::string companyName;
        std::string licenseNumber;
        std::string taxNumber;

        std::string databaseServer;
        std::string databasePath;
        unsigned int databasePort;

        std::string defaultWarehouse;
        std::string currency;
        std::string language;

        bool useBarcode;
        bool printAutomatically;
        bool allowNegativeStock;
        bool useExpiryControl;

        AppSettings()
            : applicationName("Deep Pharma 3"),
              databaseServer("localhost"),
              databasePath("C:\\DeepPharma\\database\\DEEP_PHARMA.FDB"),
              databasePort(3050),
              currency("EGP"),
              language("ar"),
              useBarcode(true),
              printAutomatically(false),
              allowNegativeStock(false),
              useExpiryControl(true)
        {
        }
    };

    class SettingsManager
    {
    public:
        bool Load(AppSettings& settings);
        bool Save(const AppSettings& settings);
        bool Reset(AppSettings& settings);
    };
}

#endif
