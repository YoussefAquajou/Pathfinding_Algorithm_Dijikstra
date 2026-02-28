Shortest Path Routing Utility (C Implementation)
Project Summary:
A console-based application written in C that demonstrates core algorithmic problem-solving. This project implements Dijkstra's Algorithm to find the shortest paths from a source vertex to all other vertices in a given weighted graph. It serves as a foundational model for network routing protocols and GPS mapping logic.
Key Features & Technical Achievements:
Graph Representation: Utilized a 2D array to create an Adjacency Matrix representing a 5-node weighted network graph.
Algorithmic Logic: Implemented a greedy algorithm approach to iteratively select the unvisited node with the smallest tentative distance. The current array-based implementation operates with a time complexity of $O(|V|^2)$, making it highly efficient for dense graphs.
Path Reconstruction: Engineered a backtracking system using a parent tracking array. This not only calculates the minimum cost to reach a destination but also maps the exact sequential route required to get there.
Memory & Type Management: Leveraged standard C libraries (limits.h) to handle mathematical infinity (INT_MAX) for baseline distance initialization.
Future Enhancements (Roadmap):
Dynamic Memory Allocation: Upgrading the static adjacency matrix to dynamically allocate memory (malloc), allowing the program to handle graphs of any size input by the user.Min-Priority Queue: Refactoring the trouver_min_distance function to use a Binary Min-Heap, optimizing the time complexity for sparse graphs.