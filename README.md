# Data Structures in C (*Veri Yapıları*)

![C](https://img.shields.io/badge/C-Standard_Library-A8B9CC?style=for-the-badge&logo=c&logoColor=black)
![Topic](https://img.shields.io/badge/Data_Structures-%26_Algorithms-1E293B?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-green?style=for-the-badge)

> **Core Data Structures implemented from scratch in C** — covering Singly & Doubly Linked Lists, Array-based and Linked-List Stacks & Queues, Binary Trees, and Binary Search Trees (BST).

---

## Implemented Data Structures

| Module | Directory | Implementation Details |
| :--- | :--- | :--- |
| **Singly Linked List** | `Lists/Tekbagli/` | Insertion & node traversal (`ekle.c`) |
| **Doubly Linked List** | `vizeTekrar/ListCitfBagli/` | Bidirectional node manipulation & practice exercises (`list.c`, `list2.c`) |
| **Stack (Array)** | `Stack/stackArr/` | Fixed-capacity array stack with modular header/source separation (`stackArr.c`, `stackArrFonk.c`, `stackArrFonk.h`) |
| **Stack (Linked List)** | `Stack/stackList/` | Dynamic pointer-based stack (`stacklist.c`) |
| **Queue (Array)** | `queue/queueArr/` | Array-backed queue with modular operations (`queueArr.c`, `queueArrFonk.c`, `queueArrFonk.h`) |
| **Queue (Linked List)** | `queue/queueList/` | Dynamic linked queue (`queueList.c`, `queueListFunc.c`, `queueListFunc.h`) |
| **Binary Tree & BST** | `trees/` | Binary tree primitives (`binaryTree.c`, `binaryTree.h`) and Binary Search Tree (`BSTree.c`) |
| **Exam Review Drills** | `vizeTekrar/`, `vizeTekrar2/` | Midterm practice implementations for lists, stacks, and trees |

---

## Compilation & Running

Compile any single-file or multi-file module with `gcc` or `clang`:

```bash
# Single-file example (Binary Search Tree)
gcc trees/BSTree.c -o BSTree
./BSTree

# Multi-file example (Array-based Stack)
gcc Stack/stackArr/stackArr.c Stack/stackArr/stackArrFonk.c -o stackArr
./stackArr

# Multi-file example (Linked-List Queue)
gcc queue/queueList/queueList.c queue/queueList/queueListFunc.c -o queueList
./queueList
```

---

## License

This project is licensed under the MIT License — see the [LICENSE](LICENSE) file for details.
