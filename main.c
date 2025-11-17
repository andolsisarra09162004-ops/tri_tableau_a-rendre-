#include <stdio.h>

/// Fonction pour remplir le tableau//
void remplirTableau(int tab[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Donner l'element %d : ", i + 1);
        scanf("%d", &tab[i]);
    }
}

/// Fonction pour afficher le tableau//
void afficherTableau(int tab[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");
}





/// Fonction de tri par insertion
void tri_insertion(int tab[], int n) {
    int i, key, j;

    for (i = 1; i < n; i++) {
        key = tab[i]; //l'elem a inseree//'
        j = i - 1;

        while (j >= 0 && tab[j] > key) {//comparaison avec l'elem à inserer //
            tab[j + 1] = tab[j];
            j--;
        }

        tab[j + 1] = key; // si on sort du while j=-1//
    }
}

/* tournage a la main par insertion
[12, 11, 13, 5, 6])

Itération i = 1

key = tab[1] = 11, j = 0

Compare tab[0] (12) > 11 → vrai → décale : tab[1] = tab[0] (12) → tableau devient [12,12,13,5,6]

j-- → j = -1 → sortie boucle → place key à j+1 = 0 → tab[0] = 11

Résultat après i=1 : [11,12,13,5,6]


Itération i = 2

key = tab[2] = 13, j = 1

tab[1] (12) > 13 ? non → pas de décalage → place key à j+1 = 2 (reste)

Résultat : [11,12,13,5,6]


Itération i = 3

key = 5, j = 2

tab[2]=13 > 5 → décale tab[3]=13 → [11,12,13,13,6], j=1

tab[1]=12 > 5 → décale tab[2]=12 → [11,12,12,13,6], j=0

tab[0]=11 > 5 → décale tab[1]=11 → [11,11,12,13,6], j=-1

sortie → place key en j+1=0 → [5,11,12,13,6]


Itération i = 4

key = 6, j = 3

tab[3]=13 > 6 → décale → [5,11,12,13,13], j=2

tab[2]=12 > 6 → décale → [5,11,12,12,13], j=1

tab[1]=11 > 6 → décale → [5,11,11,12,13], j=0

tab[0]=5 > 6 ? non → sortie, place key en j+1=1 → [5,6,11,12,13]


Tableau trié : [5,6,11,12,13]*/





///Fonction du tri par sélection
void tri_selection(int tab[], int n) {
    for (int i = 0; i < n - 1; i++) {

        int min = i;  // suppose que tab[i] est le minimum

        // Cherche le plus petit élément dans la partie non triée
        for (int j = i + 1; j < n; j++) {
            if (tab[j] < tab[min]) {
                min = j;
            }
        }

        // Si min a changé, on échange tab[i] et tab[min]
        if (min != i) {
            int temp = tab[i];
            tab[i] = tab[min];
            tab[min] = temp;
        }
    }
}
/* tournage a la main:
Étape 1 : i = 0

On cherche le minimum dans : [12 5 13 6]

Le plus petit est 5, à l’indice 1

On échange tab[0] avec tab[1]


→ [5, 12, 13, 6]

Étape 2 : i = 1

On cherche le min dans 12 13 6

Le plus petit est 6, index 3

On échange tab[1] avec tab[3]


→ [5, 6, 13, 12]

Étape 3 : i = 2

On cherche le min dans 13 12

Le plus petit est 12, index 3

On échange tab[2] et tab[3]


→ [5, 6, 12, 13]*/



/// Fonction du tri à bulle
void tri_bulle(int tab[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {            // nombre de passes
        for (j = 0; j < n - i - 1; j++) {    // parcours du tableau
            if (tab[j] > tab[j + 1]) {       // si ordre incorrect
                // échange des éléments
                int temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
        }
    }
}


/* tournage a la main a bulle
Tableau initial : [12, 5, 13, 6]

Pass 1 : i = 0

j=0 : 12 > 5 → échange → [5, 12, 13, 6]

j=1 : 12 > 13 → non

j=2 : 13 > 6 → échange → [5, 12, 6, 13]


Pass 2 : i = 1

j=0 : 5 > 12 → non

j=1 : 12 > 6 → échange → [5, 6, 12, 13]


Pass 3 : i = 2

j=0 : 5 > 6 → non


Tableau trié : [5, 6, 12, 13]*/









int main() {
    int n,choix;

    printf("Donner la taille du tableau : ");
    scanf("%d", &n);

    int tab[n];


    remplirTableau(tab, n);

    printf("\nTableau avant tri : ");
    afficherTableau(tab, n);
    printf("donner le type de tri \n 1)tri insertion \n 2)tri par selection \n tri a bulle \n");
    scanf("%d",&choix);
    switch (choix )
    {case 1:
    printf ("par insertion");

    tri_insertion(tab, n);
    break;
    case 2 :
    printf ("par selection");
    tri_selection(tab,n);
    break;
    case 3 :
    printf ("tri a bulle");
   tri_bulle(tab,n);
    break;
    default:
    printf ("donner un autre choix entre 1 et 3");}

    printf("Tableau après tri : \n ");
    printf ("\n\n");
    afficherTableau(tab, n);

    return 0;
}
