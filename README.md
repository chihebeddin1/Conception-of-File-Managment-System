# 📁 Simplified File System Management Simulator (SGF)

## 📌 Project Overview

This project is a **simplified simulator of a File Management System (SGF)** developed as part of the **File Structures and Data Structures (SFSD)** module.

The main goal is to explore and implement the **fundamental concepts of file management**, including:
- Data organization
- Memory allocation strategies
- File and record manipulation

The project was developed using the **C programming language** and focuses on simulating how data is stored and managed in **secondary memory**.

---

## 🎯 Objectives

- Understand file system management principles
- Manipulate data structures such as:
  - Arrays
  - Linked lists
- Implement core file operations:
  - Creation
  - Insertion
  - Deletion
  - Search
- Simulate memory allocation techniques
- Strengthen programming skills in **C**

---

## Importance of this Project

This project provides a **practical understanding** of:
- Data storage in secondary memory
- Efficient memory usage
- Algorithm design for file operations

It serves as a **foundation for real-world file systems** and helps in analyzing and optimizing data management solutions.

---

## 🏗️ Code Structure

### 🔹 Main Data Structures

#### **MetaD (Metadata)**
Stores file-related information:
- File name
- Number of blocks
- Number of records
- Address of the first block
- Data organization modes

---

#### **Etudiant (Student Record)**

Represents a single record:
- ID (Matricule)
- First name & last name
- Field (Filière) and section
- Average grade

---

#### **Bloc (Memory Block)**

Represents a storage block containing:
- Up to 20 student records
- Block metadata
- Block address
- Number of stored records

---

#### **Allocation Table**

Tracks memory usage:
- Block address
- Number of filled records

---

## ⚙️ Core Functions

### File Management

- **Initialization**
  - Creates and initializes a binary file with empty blocks

- **Configure**
  - Checks if a file name already exists

- **Add File**
  - Allocates blocks
  - Stores records
  - Updates metadata

- **Search File**
  - Finds a file by name
  - Returns its starting address

- **Rename File**
  - Updates file name across all blocks

- **Delete File**
  - Frees allocated blocks in the allocation table

---

### Record Management

- **Display Records**
  - Shows all students in a file

- **Search Student**
  - Finds a student using their ID

- **Add Student**
  - Inserts a new record
  - Allocates new blocks if needed

- **Delete Student**
  - Removes a record and reorganizes data

---

## 💾 Memory Management Approach

- Uses **secondary memory (files)** as the main storage
- Implements a **single-buffer method**:
  - Combines metadata and data in one block
  - Allows reading both with one buffer operation

- Allocation table is stored in **block 0** and reconstructed in memory when needed

---

## 📊 File Organization Methods

### 1. Contiguous Organization

- Blocks are stored sequentially
- Simple and efficient access
- Requires contiguous free space

---

### 2. Linked Organization

- Each block contains a pointer to the next block
- More flexible allocation
- No need for contiguous space

---

### Ordered vs Non-Ordered

- **Ordered:** Records are sorted
- **Non-Ordered:** Faster insertion but less structured

---

## ⚡ Optimization Approach

An alternative solution was proposed using a **`toString` function**:

- Converts records into a single string
- Simplifies:
  - Search operations
  - Insertions
- Improves processing efficiency

---

## 🧪 Testing & Results

The system was tested under multiple configurations:

### ✔️ Contiguous Ordered
- File creation
- File search
- Record insertion

### ✔️ Contiguous Non-Ordered
- File insertion
- File deletion
- Record deletion

### ✔️ Linked Ordered
- File renaming
- File search
- Record search & deletion

### ✔️ Linked Non-Ordered
- File insertion
- File search
- File deletion

---

## 📌 Conclusion

This project successfully demonstrates the **core principles of file system management** through a simplified simulator.

It highlights:
- The importance of data organization
- The impact of allocation strategies
- The role of efficient algorithms in file operations

The project provides a **solid foundation** for understanding and designing more advanced file systems.
