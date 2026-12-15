#include <stdio.h>

int main()
{
    /* 1. Déclaration des variables et du tableau */
    int n, i;
    float notes[50];
    float somme = 0.0, moyenne, min, max;
    int nbAdmis = 0;

    /* 2. Saisie de l'effectif de la classe */
    do
    {
        printf("Entrez le nombre d'etudiants (entre 1 et 50) : ");
        scanf("%d", &n);
    } while (n < 1 || n > 50);

    /* 3. Remplissage du tableau des notes */
    for (i = 0; i < n; i++)
    {
        do
        {
            printf("Saisir la note de l'etudiant %d (0 a 20) : ", i + 1);
            scanf("%f", &notes[i]);
        } while (notes[i] < 0 || notes[i] > 20);
    }

    /* 4. Affichage de toutes les notes */
    printf("\n--- Liste des notes ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Etudiant %d : %.2f / 20\n", i + 1, notes[i]);
    }

    /* 5. Calcul de la moyenne */
    for (i = 0; i < n; i++)
    {
        somme = somme + notes[i];
    }
    moyenne = somme / n;

    /* 6. Recherche de la note minimale et maximale */
    min = notes[0];
    max = notes[0];
    for (i = 1; i < n; i++)
    {
        if (notes[i] < min)
        {
            min = notes[i];
        }
        if (notes[i] > max)
        {
            max = notes[i];
        }
    }

    /* 7. Comptage des étudiants admis (note >= 10) */
    for (i = 0; i < n; i++)
    {
        if (notes[i] >= 10.0)
        {
            nbAdmis++;
        }
    }

    /* 8. Affichage des résultats */
    printf("\n--- Bilan de la classe ---\n");
    printf("Moyenne generale : %.2f / 20\n", moyenne);
    printf("Note minimale    : %.2f / 20\n", min);
    printf("Note maximale    : %.2f / 20\n", max);
    printf("Nombre d'admis   : %d / %d\n", nbAdmis, n);

    return 0;
}

/* Les commentaires permettent de documenter le code et d'expliquer son fonctionnement. */