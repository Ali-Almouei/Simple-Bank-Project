# Bank Management System

A console-based banking application built in C++ using Object-Oriented Programming (OOP) principles. The system manages users, accounts, transactions, and currency exchange with persistent text-file storage.

---

## 🚀 Features

### 👤 People Management
- Full CRUD operations (Create, Read, Update, Delete) for client records.
- Search for clients by various criteria.

### 🔐 User Management & Authentication
- Secure login system with username and password.
- Role-based access control (RBAC) with different permission levels:
  - Admin
  - Employee
  - Client
- Detailed login history logging each session.

### 💰 Transaction Operations
- Deposit funds into accounts.
- Withdraw funds with balance validation.
- Transfer money between accounts (internal).
- Complete transaction log for auditing.

### 💱 Currency Exchange
- Real-time exchange rates management (updatable).
- Convert balances between multiple currencies.
- Separate log for all exchange operations.

### 📁 Data Persistence
- All data stored in text files (.txt).
- No external database required – portable and lightweight.
- Automatic file loading and saving.

---

## 🛠️ Technologies Used

- Language: C++ (C++11/14/17)
- Paradigm: Object-Oriented Programming (OOP)
- Storage: Text-based file system
- Standard Libraries: iostream, fstream, vector, string, algorithm, etc.

---

