#ifndef DEEP_PHARMA_PURCHASES_H
#define DEEP_PHARMA_PURCHASES_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct PurchaseItem
    {
        int medicineId;
        int unitId;
        int batchId;
        double quantity;
        double unitPrice;
        double discount;
        double total;

        PurchaseItem()
            : medicineId(0), unitId(0), batchId(0),
              quantity(0), unitPrice(0), discount(0), total(0)
        {
        }
    };

    struct PurchaseInvoice
    {
        int id;
        std::string invoiceNumber;
        std::string invoiceDate;
        int supplierId;
        int warehouseId;
        int userId;
        double subtotal;
        double discount;
        double tax;
        double total;
        double paid;
        double remaining;
        std::vector<PurchaseItem> items;
        std::string notes;

        PurchaseInvoice()
            : id(0), supplierId(0), warehouseId(0), userId(0),
              subtotal(0), discount(0), tax(0),
              total(0), paid(0), remaining(0)
        {
        }
    };

    class PurchasesManager
    {
    public:
        bool CreateInvoice(const PurchaseInvoice& invoice);
        bool UpdateInvoice(const PurchaseInvoice& invoice);
        bool CompleteInvoice(int invoiceId);
        bool CancelInvoice(int invoiceId);
        bool ReturnInvoice(int invoiceId);
        bool GetInvoice(int invoiceId, PurchaseInvoice& invoice);
        bool SearchInvoices(
            const std::string& searchText,
            std::vector<PurchaseInvoice>& invoices);
    };
}

#endif
