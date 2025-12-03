Below is a **complete, ready-to-use, professional README content** for your GitHub repository.
You can copy–paste it directly into your **README.md** file.

---

# 📘 **School Parent Management System (C Program)**

## 📝 **Abstract**

The **School Parent Management System** is a file-based C program designed to efficiently store, manage, update, and retrieve parent information associated with students.
The system allows the school administration to maintain a digital record of parents including their contact, email, address, relation with the student, and linked student details.
Data is saved in a binary file (`parents.dat`), ensuring persistence between program runs.

---

## ⭐ **Features of the Program**

### ✔ Parent Information Management

* Add new parent records
* View all parents in a formatted table
* Search a parent using Parent ID
* Update existing parent details
* Delete parent records

### ✔ Sorting Options

* Sort parents by **Parent ID**
* Sort parents by **Parent Name**

### ✔ Data Persistence

* Saves/loads data using a binary file (`parents.dat`)

### ✔ Input Validation

* Valid integer checks
* Valid email checks
* Valid phone number checks
* Safe string handling with buffer size limits

### ✔ User-Friendly Menu

* Simple and intuitive text-based menu driven system

---

## 📌 **Functional Requirements**

### **1. User Functional Requirements**

* The user should be able to **add** a parent.
* The user should be able to **search** a parent by ID.
* The user should be able to **view** all parent records.
* The user should be able to **update** parent details.
* The user should be able to **delete** a parent.
* The user should be able to **sort** parent records (by ID, name).
* The user should be able to **save** the current data manually.
* The program should **auto-save** during exit.

### **2. System Functional Requirements**

* System must validate:

  * Parent ID uniqueness
  * Email format (`@` and `.` must exist)
  * Contact number (digits/+/-, length 10–14)
* System must display information clearly in a table format.
* System must maintain parent list up to **100 entries**.
* System must store & reload data from `parents.dat`.

---

## 🛠 **Technical Requirements**

### **Software Requirements**

* Operating System: Windows / Linux / macOS
* C Compiler:

  * GCC (recommended)
  * Clang
  * MinGW on Windows
* Text Editor / IDE:

  * VS Code, CodeBlocks, CLion, Dev-C++, Turbo C (not recommended)

### **Hardware Requirements**

* Minimum 2 GB RAM
* Any dual-core processor
* At least 5 MB disk space for data file

### **Language & Standards**

* **C language**
* Follows procedural programming
* Uses standard C libraries:

  * `stdio.h`
  * `stdlib.h`
  * `string.h`
  * `ctype.h`

---

## ▶️ **How to Run the Program**

### **For Windows (Using GCC / MinGW)**

```sh
gcc parent_system.c -o parent_system.exe
parent_system.exe
```

### **For Linux / macOS**

```sh
gcc parent_system.c -o parent_system
./parent_system
```

### **Steps**

1. Download or clone the repository
2. Compile the C file
3. Run the output executable
4. The program will create/load `parents.dat` automatically
5. Use the menu to manage parent records

---

## 🖼 **Recommended Screenshot Headings for README**

Include the below headings with images in your README:

### **1. Program Start Screen**



### **2. Main Menu Screenshot**



### **3. Add Parent Operation**



### **4. View All Parents Table**



### **5. Search Parent by ID**



### **6. Update Parent Details**



### **7. Delete Parent Operation**



### **8. Sorting Records**



### **9. Data Saved to File**



### **10. Program Exit Screen**



---



