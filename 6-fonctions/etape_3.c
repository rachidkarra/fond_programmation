#include <stdio.h>

/* Déclaration des prototypes des fonctions */
int saisirEffectif(void);
void saisirNotes(float tab[], int taille);
void afficherNotes(float tab[], int taille);
float calculerMoyenne(float tab[], int taille);
float trouverMin(float tab[], int taille);
float trouverMax(float tab[], int taille);
int compterAdmis(float tab[], int taille);

/* Fonction principale : devient courte, lisible et joue le rôle de chef d'orchestre */
int main()
{
    float notes[50];
    int n = saisirEffectif();

    saisirNotes(notes, n);
    afficherNotes(notes, n);

    float moyenne = calculerMoyenne(notes, n);
    float min = trouverMin(notes, n);
    float max = trouverMax(notes, n);
    int nbAdmis = compterAdmis(notes, n);

    printf("\n--- Bilan de la classe ---\n");
    printf("Moyenne generale : %.2f / 20\n", moyenne);
    printf("Note minimale    : %.2f / 20\n", min);
    printf("Note maximale    : %.2f / 20\n", max);
    printf("Nombre d'admis   : %d / %d\n", nbAdmis, n);

    return 0;
}

/* --- Définition des fonctions --- */

int saisirEffectif(void)
{
    int n; // Variable locale à la fonction saisirEffectif
    do
    {
        printf("Entrez le nombre d'etudiants (entre 1 et 50) : ");
        scanf("%d", &n);
    } while (n < 1 || n > 50);
    return n;
}

void saisirNotes(float tab[], int taille)
{
    for (int i = 0; i < taille; i++)
    {
        do
        {
            printf("Saisir la note de l'etudiant %d (0 a 20) : ", i + 1);
            scanf("%f", &tab[i]);
        } while (tab[i] < 0 || tab[i] > 20);
    }
}

void afficherNotes(float tab[], int taille)
{
    printf("\n--- Liste des notes ---\n");
    for (int i = 0; i < taille; i++)
    {
        printf("Etudiant %d : %.2f / 20\n", i + 1, tab[i]);
    }
}

float calculerMoyenne(float tab[], int taille)
{
    float somme = 0.0;
    for (int i = 0; i < taille; i++)
    {
        somme += tab[i];
    }
    return somme / taille;
}

float trouverMin(float tab[], int taille)
{
    float min = tab[0];
    for (int i = 1; i < taille; i++)
    {
        if (tab[i] < min)
        {
            min = tab[i];
        }
    }
    return min;
}

float trouverMax(float tab[], int taille)
{
    float max = tab[0];
    for (int i = 1; i < taille; i++)
    {
        if (tab[i] > max)
        {
            max = tab[i];
        }
    }
    return max;
}

int compterAdmis(float tab[], int taille)
{
    int compteur = 0;
    for (int i = 0; i < taille; i++)
    {
        if (tab[i] >= 10.0)
        {
            compteur++;
        }
    }
    return compteur;
}

/* Chaque fonction possède ses propres variables locales (comme i ou somme),
invisibles depuis les autres fonctions, ce qui évite les conflits. */

/* Si l'on souhaite traiter les notes d'une deuxième classe,
 il suffit de rappeler saisirNotes() et calculerMoyenne() sans réécrire la moindre boucle.*/