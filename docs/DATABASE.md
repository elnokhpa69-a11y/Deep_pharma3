# Deep Pharma 3 — Database Design

## 1. Database Requirements
- Central database shared by two computers over a local network.
- Reliable transactions and data integrity.
- No internet dependency.
- Support multiple warehouses and concurrent users.

## 2. Main Tables

### users
- id
- username
- password_hash
- full_name
- role_id
- is_active
- created_at

### roles
- id
- role_name
- permissions

### medicines
- id
- barcode
- medicine_name
- scientific_name
- manufacturer
- category
- base_unit
- units_per_strip
- strips_per_box
- is_active

### warehouses
- id
- warehouse_name
- location
- is_active

### batches
- id
- medicine_id
- batch_number
- expiry_date
- purchase_price
- selling_price
- created_at

### stock_balances
- id
- warehouse_id
- batch_id
- quantity_base_units

### stock_movements
- id
- movement_type
- warehouse_id
- batch_id
- quantity_base_units
- reference_type
- reference_id
- user_id
- created_at

### sales
- id
- invoice_number
- customer_id
- warehouse_id
- user_id
- subtotal
- discount
- total
- paid
- remaining
- created_at

### sale_items
- id
- sale_id
- medicine_id
- batch_id
- unit_type
- conversion_factor
- quantity
- base_quantity
- unit_price
- line_total

### purchases
- id
- invoice_number
- supplier_id
- warehouse_id
- user_id
- total
- paid
- remaining
- created_at

### purchase_items
- id
- purchase_id
- medicine_id
- batch_id
- quantity
- unit_cost
- line_total

### parties
- id
- party_name
- party_type
- phone
- address
- opening_balance

### cash_transactions
- id
- transaction_type
- amount
- reference_type
- reference_id
- user_id
- created_at

### expenses
- id
- description
- amount
- expense_date
- user_id

### audit_logs
- id
- user_id
- action
- table_name
- record_id
- created_at

## 3. Integrity Rules
- Every stock movement must be recorded.
- Invoice and stock updates must occur in one database transaction.
- Do not allow duplicate invoice numbers.
- Do not allow negative stock by default.
- Preserve historical invoice prices.
- Store stock in base units.
- Use foreign keys and database constraints.
- Never delete posted financial transactions directly.

## 4. Important
This is the initial database specification.
The actual schema must include indexes, constraints, migrations, and tested transaction logic before release.
