# 🌳 Binary Search Tree (BST) Implementation in C++

## 📌 Description

This project demonstrates how to **build and traverse a Binary Search Tree (BST)** in C++.
The BST is constructed from a given array using **insertion logic**, and the tree is displayed using **inorder traversal**.

---

## 🧠 Concepts Used

* Binary Search Tree (BST)
* Recursion
* Tree Traversal (Inorder)
* Dynamic Memory Allocation (`new`)
* STL `vector`

---

## 🌲 What is a BST?

A **Binary Search Tree** is a binary tree where:

* Left subtree contains values **less than** the root
* Right subtree contains values **greater than** the root

---

## ⚙️ Features

* 🌱 Build BST from an array
* 🔁 Recursive insertion
* 📊 Inorder traversal (sorted output)
* 📦 Uses `vector` for input

---

## 🔧 Code Overview

### 1. Node Structure

```cpp
class Node{
public:
    int data;
    Node* left;
    Node* right;
};
```

---

### 2. Insert Function

```cpp
Node* insert(Node* root, int val)
```

* Inserts elements into BST
* Maintains BST property:

  * Smaller → Left
  * Greater → Right

---

### 3. CreateBST Function

```cpp
Node* CreateBST(vector<int> arr)
```

* Takes input array
* Inserts elements one by one into BST

---

### 4. Inorder Traversal

```cpp
void inorder(Node* root)
```

* Traverses tree in:

  ```
  Left → Root → Right
  ```
* Outputs **sorted sequence**

---

## ▶️ Sample Input

```cpp
vector<int> arr = {3, 2, 4, 1, 5, 6};
```

---

## ▶️ Output

```bash
1 2 3 4 5 6
```

---

## 🚀 How to Run

### 🔧 Compile

```bash
g++ bst.cpp -o bst
```

### ▶️ Run

```bash
./bst
```

---

## ⚠️ Notes

* Duplicate values are ignored in this implementation.
* Inorder traversal of BST always gives **sorted output**.
* Uses recursion for simplicity.

---

## 📚 File Structure

```bash
bst.cpp     → Source code
README.md   → Documentation
