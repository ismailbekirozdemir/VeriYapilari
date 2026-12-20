# Veri Yapıları (C)

Data structures coursework and exam practice written from scratch in C.

## Contents

- `Lists/Tekbagli/`: singly linked list (`ekle.c`)
- `Stack/stackArr/`: array-based stack (`stackArr.c`, `stackArrFonk.c`, `stackArrFonk.h`)
- `Stack/stackList/`: linked-list stack (`stacklist.c`)
- `queue/queueArr/`: array-based queue (`queueArr.c`, `queueArrFonk.c`, `queueArrFonk.h`)
- `queue/queueList/`: linked-list queue (`queueList.c`, `queueListFunc.c`, `queueListFunc.h`)
- `trees/`: binary tree (`binaryTree.c`, `binaryTree.h`) and BST (`BSTree.c`)
- `vizeTekrar/`, `vizeTekrar2/`: midterm drills (including doubly linked lists in `vizeTekrar/ListCitfBagli/`)

## Compile & Run

```bash
# Single file
gcc trees/BSTree.c -o BSTree && ./BSTree

# Multi-file examples
gcc Stack/stackArr/stackArr.c Stack/stackArr/stackArrFonk.c -o stackArr && ./stackArr
gcc queue/queueList/queueList.c queue/queueList/queueListFunc.c -o queueList && ./queueList
```

## License

MIT. See [LICENSE](LICENSE).
