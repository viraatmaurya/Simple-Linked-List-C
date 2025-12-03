# Simple Singly Linked List in C

This project contains a simple implementation of a **singly linked list** in C.  
Nodes store:

- A 1-character string (`char character[2]`)
- An integer value (`int value`)
- A pointer to the next node

The program demonstrates how to:

- Create new nodes  
- Append nodes to the end of the list  
- Insert a node after a specific value (`append_at`)  
- Delete a node by key (`delete_node`)  
- Traverse and print all nodes  

---

## 📌 Features

### ✔ Create a Node
Allocates memory for a new node and initializes its fields.

### ✔ Append Node
Adds a new node at the end of the list.

### ✔ Insert After a Given Value
`append_at(head, "D", 4, 3)` inserts `"D" (4)` after the node whose value is `3`.

### ✔ Delete Node
Removes the first node matching a given key value.

### ✔ Print List
Prints all nodes with their memory addresses, character values, and integers.

---

## 🧪 Example Output
'''
Node :0x55c2e4005260, Char: A, Value: 1
Node :0x55c2e4005280, Char: B, Value: 2
Node :0x55c2e40052a0, Char: C, Value: 3
Node :0x55c2e40052c0, Char: E, Value: 5
Node :0x55c2e40052e0, Char: F, Value: 6
'''

## 🚀 How to Compile & Run

```bash
make 
or
gcc main.c -o list
./list
