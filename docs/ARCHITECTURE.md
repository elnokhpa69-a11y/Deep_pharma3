# Deep Pharma 3 — System Architecture

## 1. Project Goal
Build a complete Arabic pharmacy management system for two Windows 7 Ultimate 64-bit workstations without SP1.

The application must operate locally without internet access.

## 2. Deployment
- One computer acts as the central server and can also be used as a cashier.
- The second computer connects as a client over the local network.
- Both computers use one central database.
- Sales and inventory changes must appear on both computers.

## 3. Core Modules
1. Medicine catalogue and barcode search.
2. Point of Sale (POS).
3. Held and resumed invoices.
4. Sales returns.
5. Purchase invoices and purchase returns.
6. Multiple warehouses and stock transfers.
7. Batch numbers and expiry-date tracking.
8. Supplier and customer accounts.
9. Cashbox, receipts, payments and expenses.
10. Profit, sales and inventory reports.
11. Users, permissions and audit logs.
12. Backup and restore.
13. Invoice printing.

## 4. Stock and Units
- Support box, strip and tablet sales.
- Each medicine has configurable unit conversion factors.
- Store stock quantities in the smallest base unit.
- Support separate prices for each selling unit.
- Deduct stock accurately when an invoice is saved.
- Track batches and expiry dates.
- Prefer FEFO: first expiry, first out.
- Prevent negative stock by default.

## 5. Database and Safety
- Use a relational database.
- Use transactions for invoice and stock operations.
- Prevent duplicate invoice numbers.
- Protect against simultaneous sales from both computers.
- Keep an audit trail for important operations.
- Never silently delete financial or stock transactions.

## 6. User Interface
- Arabic interface.
- English numerals.
- Simple, fast desktop interface.
- Suitable for pharmacy cashier workflows.
- Clear error messages and confirmation before critical operations.

## 7. Windows Compatibility
Target operating system:
Windows 7 Ultimate 64-bit without Service Pack 1.

Compatibility must be verified on the actual target operating system.
Do not assume that a modern runtime or compiler output is compatible.
Do not release until the application has passed real installation and operation tests.

## 8. Release Tests
- Installation on both target computers.
- LAN connection and shared database.
- Simultaneous sales from both computers.
- Correct stock deductions.
- Box, strip and tablet conversion.
- Batch and expiry tracking.
- Purchases, returns and account balances.
- Printing.
- Backup and restore.
- Operation without internet access.

## 9. Development Rule
Build a complete working application, not a demonstration window.
Do not claim a feature is complete until it has been implemented and tested.
