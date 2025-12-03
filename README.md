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

<img width="685" height="242" alt="image" src="https://github.com/user-attachments/assets/ac910daf-e564-4f34-b141-b110a94012e1" />


### **2. Main Menu Screenshot**
<img width="685" height="242" alt="image" src="https://github.com/user-attachments/assets/ac910daf-e564-4f34-b141-b110a94012e1" />


### **3. Add Parent Operation**

<img width="717" height="203" alt="image" src="https://github.com/user-attachments/assets/6949cbd4-1fcd-4b1a-b04f-8c020a8cca24" />


### **4. View All Parents Table**

<img width="1143" height="272" alt="image" src="https://github.com/user-attachments/assets/947e2992-cf9c-4a8b-8b3a-b1ae708c8b3a" />


### **5. Search Parent by ID**

<img width="1170" height="296" alt="image" src="https://github.com/user-attachments/assets/421d9ffc-59b0-48e8-a49c-6108fbceadf7" />


### **6. Update Parent Details**
<img width="1163" height="317" alt="image" src="https://github.com/user-attachments/assets/6571bf52-b3ee-4201-a32f-d28f14d06518" />



### **7. Delete Parent Operation**

<img width="813" height="192" alt="image" src="https://github.com/user-attachments/assets/2f3fa91f-0830-44e5-a002-fb4cc892f579" />


### **8. Sorting Records**

<img width="772" height="217" alt="image" src="https://github.com/user-attachments/assets/4fe1ecdb-9d86-4ad6-8f7d-9bd695defa9b" />


### **9. Data Saved to File**

<img width="811" height="262" alt="image" src="https://github.com/user-attachments/assets/21283001-df2b-4a42-a507-b238d69648b0" />


### **10. Program Exit Screen**

<img width="1022" height="280" alt="image" src="https://github.com/user-attachments/assets/e3a2a965-3933-4bfb-a26e-dc2d9497febf" />



---



