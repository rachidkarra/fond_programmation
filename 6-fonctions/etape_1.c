#include <stdio.h>

int main()
{
    int n, i;
    float notes[50];
    float somme = 0.0, moyenne, min, max;
    int nbAdmis = 0;

    do
    {
        printf("Entrez le nombre d'etudiants (entre 1 et 50) : ");
        scanf("%d", &n);
    } while (n < 1 || n > 50);

    for (i = 0; i < n; i++)
    {
        do
        {
            printf("Saisir la note de l'etudiant %d (0 a 20) : ", i + 1);
            scanf("%f", &notes[i]);
        } while (notes[i] < 0 || notes[i] > 20);
    }

    printf("\n--- Liste des notes ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Etudiant %d : %.2f / 20\n", i + 1, notes[i]);
    }

    for (i = 0; i < n; i++)
    {
        somme = somme + notes[i];
    }
    moyenne = somme / n;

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

    for (i = 0; i < n; i++)
    {
        if (notes[i] >= 10.0)
        {
            nbAdmis++;
        }
    }

    printf("\n--- Bilan de la classe ---\n");
    printf("Moyenne generale : %.2f / 20\n", moyenne);
    printf("Note minimale    : %.2f / 20\n", min);
    printf("Note maximale    : %.2f / 20\n", max);
    printf("Nombre d'admis   : %d / %d\n", nbAdmis, n);

    return 0;
}