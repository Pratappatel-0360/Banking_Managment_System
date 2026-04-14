# 💳 Simple Banking System in C

## 📌 Overview

This is a **console-based banking system** written in C. It allows a user to perform basic banking operations such as depositing money, withdrawing money, transferring funds, and viewing account and transaction details.

All transactions are stored in a file named **`Account.txt`** for persistence.

---

## 🚀 Features

* Create an account (Name & Account Number)
* Deposit money
* Withdraw money
* Transfer money to another account
* View account details
* View transaction history
* View final summary before exit

---

## 🛠️ Technologies Used

* C Programming Language
* Standard Libraries:

  * `stdio.h`
  * `stdlib.h`
  * `string.h`
  * `conio.h` (for `getch()`)

---

## 📂 File Handling

* The program creates and uses a file:

  * **`Account.txt`**
* Stores:

  * User name
  * Account number
  * All transaction logs (deposit, withdrawal, transfer)

---

## ▶️ How to Run

### Step 1: Compile the Program

```bash
gcc banking_system.c -o banking_system
```

### Step 2: Run the Executable

```bash
./banking_system
```

---

## 📋 Menu Options

```
1. Deposit Money
2. Withdraw Money
3. Transfer Money
4. Account Details
5. Transaction Details
6. Exit
```

---

## 💡 Function Descriptions

### `deposit_money()`

* Adds money to the account balance
* Updates transaction file

### `withdraw_money()`

* Deducts money from the account
* Checks for insufficient balance

### `transfer_money()`

* Transfers money to another account number
* Validates available balance

### `account_details()`

* Displays:

  * Name
  * Account Number
  * Current Balance
  * Total Transactions

### `transaction_details()`

* Reads and displays all records from `Account.txt`

### `last_details()`

* Shows final account summary before exiting

---

## ⚠️ Limitations

* No password/authentication system
* Uses global variables (not ideal for large systems)
* Data is not securely stored
* Works for a single user only
* `conio.h` is not portable (may not work on all compilers)

---

## 🔮 Possible Improvements

* Add login & authentication system
* Use structures instead of global variables
* Encrypt stored data
* Support multiple users/accounts
* Replace `conio.h` with standard alternatives
* Add GUI (Graphical Interface)

---

## 📷 Example Workflow

1. Enter name and account number
2. Choose an option from the menu
3. Perform transactions
4. View details or exit

---

## 📄 License

This project is open-source and free to use for educational purposes.

---

## 👨‍💻 Author

Developed as a basic C programming project to demonstrate:

* File handling
* Functions
* Control structures
* User interaction in console

---

✨ *A simple step toward understanding banking logic in C!*
