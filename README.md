# Electricity Bill Calculator

A console-based C program that calculates total electricity charges based on unit consumption using slab-wise tariff rates.

## Features
* Accepts total electricity units consumed as user input.
* Applies slab-wise pricing tiers using conditional (`if-else`) statements.
* Includes fixed meter/service charges and calculates the final payable bill.

## Concepts Used
* Standard Input/Output (`stdio.h`)
* Conditional Statements (`if-else if-else`)
* Arithmetic Operations and Formatting

## How to Run
1. Clone or download `electricity bill.c`.
2. Compile the code using a C compiler (like GCC or Code::Blocks):
   ```bash
   gcc "electricity bill.c" -o bill_calculator
   ```
3. Run the executable:
   ```bash
   ./bill_calculator
   ```

## Sample Output
```text
Enter total units consumed: 250
Total Electricity Bill: Rs. 1350.00
```
