#ifndef DEEP_PHARMA_REPORTS_H
#define DEEP_PHARMA_REPORTS_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct ReportRow
    {
        std::string label;
        double value;
        std::string details;

        ReportRow() : value(0) {}
    };

    struct SalesReport
    {
        double totalSales;
        double totalReturns;
        double netSales;
        double totalDiscounts;
        int invoiceCount;

        SalesReport()
            : totalSales(0), totalReturns(0), netSales(0),
              totalDiscounts(0), invoiceCount(0)
        {
        }
    };

    struct StockReport
    {
        int medicineCount;
        double totalQuantity;
        int lowStockCount;
        int expiredBatchCount;
        int nearExpiryBatchCount;

        StockReport()
            : medicineCount(0), totalQuantity(0),
              lowStockCount(0), expiredBatchCount(0),
              nearExpiryBatchCount(0)
        {
        }
    };

    class ReportsManager
    {
    public:
        bool GetSalesReport(
            const std::string& fromDate,
            const std::string& toDate,
            SalesReport& report);

        bool GetStockReport(
            int warehouseId,
            StockReport& report);

        bool GetTopSellingMedicines(
            const std::string& fromDate,
            const std::string& toDate,
            std::vector<ReportRow>& rows);

        bool GetProfitReport(
            const std::string& fromDate,
            const std::string& toDate,
            std::vector<ReportRow>& rows);

        bool GetExpiryReport(
            int daysAhead,
            std::vector<ReportRow>& rows);
    };
}

#endif
