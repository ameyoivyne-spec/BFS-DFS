# BFS and DFS Graph Traversal

## 1. Introduction

This project implements two graph traversal algorithms: Breadth-First Search (BFS) and Depth-First Search (DFS), using C++.

The project consists of:
- `algorithmBFS&DFS.md` – Contains the pseudocode for BFS, DFS and disconnected graph traversal.
- `BFS&DFS.cpp` – Contains the C++ implementation of both algorithms.

## 2. Algorithm Explanation

### Breadth-First Search (BFS)

BFS explores a graph level by level, visiting neighbouring vertices before moving to the next level.

It uses a queue, which follows the First In, First Out (FIFO) principle. A visited array ensures that each vertex is visited only once.

### Depth-First Search (DFS)

DFS explores one path as deeply as possible before backtracking to explore other paths.

It uses recursion and the call stack to keep track of the vertices being explored. A visited array prevents repeated visits.

### Disconnected Graphs

The program supports disconnected graphs by checking for vertices that remain unvisited after the initial traversal. It starts another traversal from each remaining unvisited vertex until all components have been explored.

## 3. Code Implementation

The C++ program uses an adjacency list to represent an undirected graph containing seven vertices (A to G).

The main components include:

- **BFS function:** Uses a queue to visit vertices level by level and checks whether the starting vertex is valid.
- **DFS function:** Uses recursion to explore neighbouring vertices before backtracking.
- **Visited arrays:** Separate arrays are used for BFS and DFS to track visited vertices.
- **Main function:** Creates the graph, executes both algorithms and handles disconnected components.

## 4. Expected Output

```text
BFS Traversal: A B C D E F G
DFS Traversal: A B D E C F G
```

## 5. Time Complexity

Both algorithms have a time complexity of O(V + E), where:

- V represents the number of vertices.
- E represents the number of edges.

This applies when using an adjacency list.

## 6. How to Compile and Run

**Requirements:** C++ compiler (G++) and Visual Studio Code.

Compile the program:

```bash
g++ main.cpp -o main
```

Run on Windows:

```powershell
.\main.exe
```

## 7. Conclusion

The project demonstrates the implementation of BFS and DFS for graph traversal. It highlights the use of queues, recursion and visited arrays, while also supporting disconnected graph components.



**Language:** C++
