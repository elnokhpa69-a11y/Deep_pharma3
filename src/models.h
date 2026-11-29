#ifndef DEEP_PHARMA_MODELS_H
#define DEEP_PHARMA_MODELS_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct Medicine
    {
        int id;
        std::string code;
        std::string barcode;
        std::string name;
        std::string scientificName;
        std::string manufacturer;
        std::string category;
        double purchasePrice;
        double salePrice;
        double minimumStock;
        bool active;

        Medicine()
            : id(0),
              purchasePrice(0),
              salePrice(0),
              minimumStock(0),
              active(true)
        {
        }
    };

    struct MedicineUnit
    {
        int id;
        int medicineId;
        std::string unitName;
        double conversionFactor;
        double salePrice;
        double purchasePrice;
        bool isBaseUnit;

        MedicineUnit()
            : id(0),
              medicineId(0),
              conversionFactor(1),
              salePrice(0),
              purchasePrice(0),
              isBaseUnit(false)
        {
        }
    };

    struct Warehouse
    {
        int id;
        std::string name;
        std::string location;
        bool active;

        Warehouse() : id(0), active(true) {}
    };

    struct MedicineBatch
    {
        int id;
        int medicineId;
        int warehouseId;
        std::string batchNumber;
        std::string expiryDate;
        double quantity;
        double purchasePrice;

        MedicineBatch()
            : id(0),
              medicineId(0),
              warehouseId(0),
              quantity(0),
              purchasePrice(0)
        {
        }
    };

    struct StockBalance
    {
        int medicineId;
        int warehouseId;
        double quantity;

        StockBalance()
            : medicineId(0),
              warehouseId(0),
              quantity(0)
        {
        }
    };

    struct StockMovement
    {
        int id;
        int medicineId;
        int warehouseId;
        std::string movementType;
        double quantity;
        std::string referenceNumber;
        std::string movementDate;
        int userId;

        StockMovement()
            : id(0),
              medicineId(0),
              warehouseId(0),
              quantity(0),
              userId(0)
        {
        }
    };
}

#endif
