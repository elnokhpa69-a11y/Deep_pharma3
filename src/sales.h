#ifndef DEEP_PHARMA_SALES_H
#define DEEP_PHARMA_SALES_H

#include <string>
#include <vector>

namespace DeepPharma
{
    struct SaleItem
    {
        int id;
        int medicineId;
        int unitId;
        int batchId;
        std::string medicineName;
        std::string unitName;
        double quantity;
        double unitPrice;
        double discount;
        double total;

        SaleItem()
            : id(0), medicineId(0), unitId(0), batchId(0),
              quantity(0), unitPrice(0), discount(0), total(0)
        {
        }
    };

    struct SalePayment
    {
        std::string paymentMethod;
        double amount;
        std::string reference;

        SalePayment() : amount(0) {}
    };

    struct SaleInvoice
    {
        int id;
        std::string invoiceNumber;
        std::string invoiceDate;
        int customerId;
        int warehouseId;
        int userId;
        std::string status;
        double subtotal;
        double discount;
        double tax;
        double total;
        double paid;
        double remaining;
        std::vector<SaleItem> items;
        std::vector<SalePayment> payments;
        std::string notes;

        SaleInvoice()
            : id(0), customerId(0), warehouseId(0), userId(0),
              subtotal(0), discount(0), tax(0), total(0),
              paid(0), remaining(0)
        {
            status = "DRAFT";
        }
    };

    class SalesManager
    {
    public:
        bool CreateInvoice(const SaleInvoice& invoice);
        bool UpdateInvoice(const SaleInvoice& invoice);
        bool CompleteInvoice(int invoiceId);
        bool CancelInvoice(int invoiceId);
        bool ReturnInvoice(int invoiceId);
        bool GetInvoice(int invoiceId, SaleInvoice& invoice);
        bool SearchInvoices(
            const std::string& searchText,
            std::vector<SaleInvoice>& invoices);
    };
}

#endif
