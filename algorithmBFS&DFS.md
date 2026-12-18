# GRAPH TRAVERSAL ALGORITHMS

## 1. Breadth-First Search (BFS)

```text
BFS(Graph, start, visited)

1. START.

2. IF start is outside the valid range (0 to V-1):
      Display an error message.
      RETURN false.

3. Create an empty queue.

4. Mark start as visited.

5. Insert start into the queue.

6. WHILE the queue is not empty:

      a. Remove the front vertex from the queue.

      b. Display the vertex.

      c. FOR each neighbour of the vertex:

            IF the neighbour is not visited:

                i. Mark the neighbour as visited.

                ii. Insert the neighbour into the queue.

7. RETURN true.

8. STOP.
```

## 2. Depth-First Search (DFS)

```text
DFS(Graph, vertex, visited)

1. START.

2. IF vertex is outside the valid range (0 to V-1):
      RETURN.

3. Mark vertex as visited.

4. Display vertex.

5. FOR each neighbour of vertex:

      IF the neighbour is not visited:

          Call DFS(Graph, neighbour, visited).

6. STOP.
```

## 3. Handling Disconnected Graphs

```text
TRAVERSE ALL COMPONENTS(Graph, start, visited)

1. START.

2. Perform BFS or DFS from the selected starting vertex.

3. FOR each vertex i from 0 to V-1:

      IF vertex i is not visited:

          Perform BFS or DFS from vertex i.

4. STOP.
```