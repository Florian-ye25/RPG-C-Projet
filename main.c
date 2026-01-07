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

int main() {
    
    Salle sortie = {"Sortie", NULL, NULL, NULL, NULL};
    Salle entree = {"Entrée", NULL, NULL, NULL, NULL};
    Salle cuisine = {"Cuisine", NULL, NULL, NULL, NULL};
    Salle sdt = {"Salle des trophees", NULL, NULL, NULL, NULL};
    Salle escalier = {"Escalier", NULL, NULL, NULL, NULL};
    Salle etage = {"Premier etage", NULL, NULL, NULL, NULL};
    Salle cours = {"Cours", NULL, NULL, NULL, NULL};
    Salle jardin = {"Jardin", NULL, NULL, NULL, NULL};
    Salle archives = {"Archives", NULL, NULL, NULL, NULL};
    Salle chambre = {"Chambre", NULL, NULL, NULL, NULL};
    Salle laboratoire = {"Laboratoire", NULL, NULL, NULL, NULL};
    Salle cellule = {"Celulle", NULL, NULL, NULL, NULL};
    Salle salle_arme = {"Salle d'arme", NULL, NULL, NULL, NULL};

    sortie.nord = &entree;
    entree.nord = &escalier;
    entree.sud = &sortie;
    entree.ouest = &cuisine;
    entree.est = &sdt;
    cuisine.est = &entree;
    sdt.ouest = &entree;
    escalier.nord = &cours;
    escalier.ouest = &etage;
    cours.nord = &archives;
    cours.est = &jardin;
    cours.sud = &escalier;
    jardin.ouest = &cours;
    archives.sud = &cours;
    etage.sud = &chambre;
    etage.est = &laboratoire;
    chambre.nord = &etage;
    chambre.est = &cellule;
    cellule.ouest = &chambre;
    cellule.est = &salle_arme;
    laboratoire.ouest = &etage;
    laboratoire.est = &salle_arme;
    salle_arme.ouest = &etage;

    Joueur monJoueur = {"ADITAI", 100, 5, NULL, NULL};
    monJoueur.position = &sortie;

    printf("Bienvenue %s, tu es dans la salle : %s", monJoueur.nom, monJoueur.position->nom);

    return 0;
}
