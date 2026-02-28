//Aquajou Youssef:
//Veuillez trouver ci-joint

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define NB_SOMMETS 5 // Nombre de sommets (A, B, C, D, E)
#define A 0
#define B 1
#define C 2
#define D 3
#define E 4
#define INFINI INT_MAX

// Fonction pour trouver le sommet non marqué avec la distance minimale
int trouver_min_distance(int dist[], int marque[]) {
    int min = INFINI, min_index;
    for (int v = 0; v < NB_SOMMETS; v++) {
        if (marque[v] == 0 && dist[v] < min) {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

// Fonction pour implémenter l'algorithme de Dijkstra
void dijkstra(int graphe[NB_SOMMETS][NB_SOMMETS], int depart) {
    int dist[NB_SOMMETS]; // Tableau pour stocker les distances minimales depuis le sommet de départ
    int parent[NB_SOMMETS]; // Tableau pour stocker les nœuds parents du chemin le plus court
    int marque[NB_SOMMETS]; // Tableau pour garder une trace des sommets marqués

    // Initialisation
    for (int i = 0; i < NB_SOMMETS; i++) {
        dist[i] = INFINI;
        marque[i] = 0;
        parent[i] = -1; // Indique que le nœud n'a pas encore de parent
    }

    dist[depart] = 0; // Distance du sommet de départ à lui-même est 0

    // Trouver le chemin le plus court pour tous les sommets
    for (int count = 0; count < NB_SOMMETS - 1; count++) {
        // Choisir le sommet avec la distance minimale parmi les sommets non marqués
        int u = trouver_min_distance(dist, marque);

        // Marquer le sommet choisi
        marque[u] = 1;

        // Mettre à jour la distance des voisins du sommet choisi
        for (int v = 0; v < NB_SOMMETS; v++) {
            // Si le sommet n'est pas marqué, qu'il existe une arête et que la nouvelle distance est inférieure à la distance actuelle
            if (marque[v] == 0 && graphe[u][v] && dist[u] != INFINI && dist[u] + graphe[u][v] < dist[v]) {
                dist[v] = dist[u] + graphe[u][v];
                parent[v] = u;
            }
        }
    }

    // Afficher les distances et les chemins les plus courts
    printf("Sommet   Distance depuis A   Chemin\n");
    for (int i = 0; i < NB_SOMMETS; i++) {
        printf("%c\t\t%d\t\t", i + 65, dist[i]); // A=65 en ASCII
        int j = i;
        while (j != -1) {
            printf("%c ", j + 65);
            j = parent[j];
        }
        printf("\n");
    }
}

int main() {
    // Matrice d'adjacence représentant le graphe
    int graphe[NB_SOMMETS][NB_SOMMETS] = {
        {0, 4, 2, 4, 0},
        {4, 0, 1, 0, 2},
        {2, 1, 0, 2, 4},
        {4, 0, 2, 0, 4},
        {0, 2, 4, 4, 0}
    };

    dijkstra(graphe, A); // A est le sommet de départ (0)

    return 0;
}