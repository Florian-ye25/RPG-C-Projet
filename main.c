// Definition de mes 3 structures : Objet, Salle, Joueur.
#include <stdio.h>

typedef struct Objet{
    char *nom;
    struct Objet *suivant;
}Objet ;

typedef struct Salle{
    char *nom;
    struct Salle *nord;
    struct Salle *sud;
    struct Salle *est;
    struct Salle *ouest;
}Salle ;

typedef struct {
    char *nom;
    float pdv;
    int degats;
    struct Objet *sac_a_dos;
    struct Salle *position;
}Joueur ;