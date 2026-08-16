/* Exemple d'allocation dynamique de memoire avec malloc et calloc
   la difference entre malloc et calloc est que
   malloc n'initialise pas la memoire allouee tandis que calloc initialise la memoire a zero */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    // Allocation dynamique de memoire pour un tableau de 5 entiers
    int *memoire_alloue_malloc = (int *)malloc(5 * sizeof(int));
    // Verification de l'allocation
    if (memoire_alloue_malloc == NULL)
    {
        printf("Erreur d'allocation memoire\n");
    }
    int i = 0;
    printf("\nLes valeurs de memoire_alloue_malloc: \n ");
    for (i = 0; i < 5; i++)
    {
        printf("%d \n ", memoire_alloue_malloc[i]);
    }

    // Allocation dynamique de mémoire pour un tableau de 5 entiers initialise a zero
    int *memoire_alloue_calloc = (int *)calloc(5, sizeof(int));
    // Verification de l'allocation
    if (memoire_alloue_calloc == NULL)
    {
        printf("Erreur d'allocation memoire\n");
    }
    printf("\nLes valeurs de memoire_alloue_calloc: \n ");
    for (i = 0; i < 5; i++)
    {
        printf("%d \n ", memoire_alloue_calloc[i]);
    }

    // Liberation de la memoire allouee
    free(memoire_alloue_malloc);
    free(memoire_alloue_calloc);
}