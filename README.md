# 🏦 Advanced Bank System & Currency Exchange (OOP)

## 📖 Overview

This project — **Advanced Bank System (OOP)** — is a full Object-Oriented C++ console application that upgrades and expands the procedural Bank System into a modular, multi-screen **Banking & Currency Exchange** architecture.

It integrates **Client Management**, **Transactions & Money Transfers**, **User & Bitwise Permission Management**, **Login Audit Logs**, and a complete **Currency Exchange Subsystem** using clean OOP design and persistent file storage.

---

## 🎯 Learning Purpose

This project was built as part of my OOP journey in **Course 11** with **Dr. Mohammed Abu-Hadhoud** at [ProgrammingAdvices.com](https://www.programmingadvices.com).

Through this system, we practice:
- Applying **Encapsulation**, **Abstraction**, and **Inheritance** (`clsPerson` → `clsBankClient` / `clsUser`, and `clsScreen` → UI screens).
- Separating **Business Logic / Data Models**, **Reusable Utilities**, and **Console UI Screens** into dedicated header classes.
- Implementing **Login Lockout (3 failed trials)**, **Password Encryption/Decryption**, **Audit Logging**, and **Bitwise Role-Based Permissions**.
- Integrating multiple subsystems (`Bank Operations` + `Transfers` + `Currency Exchange`) cleanly within one application.

---

## 🔐 Authentication & Security

- **Login Screen (`clsLoginScreen`):** Authenticates users against encrypted records in `Users.txt` and locks the session after **3 failed login attempts**.
- **Password Encryption:** Uses `clsUtil::EncryptText` / `clsUtil::DecryptText` when storing and reading user passwords.
- **Login Register (`LoginRegister.txt`):** Automatically logs every successful login with timestamp, username, password, and permission level.
- **Bitwise Access Control (`clsScreen::CheckAccessRights`):** Restricts protected screens based on each user's permission flags.

---

## 📋 Main Menu

```text
===========================================
		Main Menue Screen
===========================================
	[1] Show Client List.
	[2] Add New Client.
	[3] Delete Client.
	[4] Update Client Info.
	[5] Find Client.
	[6] Transactions.
	[7] Mangme Users.
	[8] Login Register.
	[9] Currency Exhange.
	[10] LogOut.
===========================================
```

---

## ⚙️ Core Subsystems & Features

### 👥 1️⃣ Client Management
- **List, Add, Delete, Update, and Find Clients** (`clsBankClient` inheriting from `clsPerson`), persisted in `Clients.txt` (`#//#` delimiter).

---

### 💳 2️⃣ Transactions & Transfers (`clsTransactionsMenue`)
```text
	[1] Deposit.
	[2] Withdraw.
	[3] Total Balances.
	[4] Transfer.
	[5] Transfer Log.
	[6] Main Menue.
```
- **Deposit & Withdraw** with balance validation and confirmation.
- **Total Balances** report across all bank clients (with number-to-text formatting via `clsUtil::NumberToText`).
- **Account-to-Account Transfer** with live balance updates and automatic logging to `TransferLog.txt`.
- **Transfer Log Screen** showing full historical transfer records.

---

### 🛡️ 3️⃣ Manage Users & Login Register
```text
	[1] List Users.
	[2] Add New Users.
	[3] Delete Users.
	[4] Update Users.
	[5] Find Users.
	[6] Main Menue.
```
- Full user CRUD with granular bitwise permission assignment (`clsUser` inheriting from `clsPerson`).
- **Login Register Screen** (`clsLoginRegisterScreen`) to audit all recorded user logins.

---

### 💱 4️⃣ Currency Exchange (`clsCurrencyExhangeScreen`)
```text
	[1] List Currencies.
	[2] Find Currency.
	[3] Update Rate.
	[4] Currency Calculator.
	[5] Main Menue.
```
- **List Currencies:** Displays country, currency code, currency name, and USD exchange rate from `Currencies.txt`.
- **Find Currency:** Search by **Currency Code** or **Country Name**.
- **Update Rate:** Updates and persists a currency's exchange rate with confirmation.
- **Currency Calculator:** Converts amounts between any two currencies (direct USD conversion or `Currency A → USD → Currency B`).

---

## 🔧 Technologies

- 💻 **C++20 (Object-Oriented Programming)**
- 🛠️ **Visual Studio 2026** (`v145` toolset, `.slnx`)
- 🧱 File Handling (`fstream`) for `Clients.txt`, `Users.txt`, `Currencies.txt`, `LoginRegister.txt`, & `TransferLog.txt`
- 🔑 Bitwise Permissions, Inheritance (`clsPerson`, `clsScreen`), & Text Encryption
- 🧮 CLI (Console-Based Interface)

---

## 🏗️ Project Structure

```text
📂 Advanced-Bank-System-OOP
┣ 📄 Advanced-Bank-System-OOP.cpp      # Entry point (Login loop)
┣ 📄 Advanced-Bank-System-OOP.slnx     # Visual Studio 2026 Solution
┣ 📄 Advanced-Bank-System-OOP.vcxproj  # Visual Studio 2026 Project
┣ 📄 Global.h                          # Global CurrentUser session
┣ 🧩 Core / Models & Utilities
┃ ┣ clsPerson.h / clsBankClient.h / clsUser.h / clsCurrency.h
┃ ┗ clsString.h / clsDate.h / clsInputValidate.h / clsUtil.h
┣ 🖥️ UI Screens
┃ ┣ clsScreen.h / clsLoginScreen.h / clsMainScreen.h
┃ ┣ Client Screens (List, Add, Delete, Update, Find)
┃ ┣ Transaction Screens (Menu, Deposit, Withdraw, Balances, Transfer, TransferLog)
┃ ┣ User Screens (Menu, List, Add, Delete, Update, Find, LoginRegister)
┃ ┗ Currency Screens (Menu, List, Find, UpdateRate, Calculator)
┣ 📁 Data Files
┃ ┗ Clients.txt / Users.txt / Currencies.txt / LoginRegister.txt / TransferLog.txt
┗ 📄 README.md
```

---

## 💻 GitHub Repository
🔗 [github.com/Saud-Aqel/Advanced-Bank-System-OOP](https://github.com/Saud-Aqel/Advanced-Bank-System-OOP)
