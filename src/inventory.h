#ifndef DEEP_PHARMA_INVENTORY_H
#define DEEP_PHARMA_INVENTORY_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct StockTransferItem
    {
        int medicineId;
        int batchId;
        double quantity;

        StockTransferItem()
            : medicineId(0), batchId(0), quantity(0)
        {
        }
    };

    struct StockTransfer
    {
        int id;
        std::string transferNumber;
        std::string transferDate;
        int sourceWarehouseId;
        int destinationWarehouseId;
        int userId;
        std::string status;
        std::vector<StockTransferItem> items;
        std::string notes;

        StockTransfer()
            : id(0), sourceWarehouseId(0),
              destinationWarehouseId(0), userId(0)
        {
            status = "DRAFT";
        }
    };

    class InventoryManager
    {
    public:
        bool GetStockBalance(
            int medicineId,
            int warehouseId,
            double& quantity);

        bool GetLowStock(
            int warehouseId,
            std::vector<int>& medicineIds);

        bool GetExpiredBatches(
            int warehouseId,
            std::vector<int>& batchIds);

        bool CreateTransfer(const StockTransfer& transfer);
        bool CompleteTransfer(int transferId);
        bool CancelTransfer(int transferId);

        bool GetTransfer(
            int transferId,
            StockTransfer& transfer);

        bool GetTransfers(
            const std::string& fromDate,
            const std::string& toDate,
            std::vector<StockTransfer>& transfers);
    };
}

#endif
