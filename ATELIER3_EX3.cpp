// ========== EXERCICE 3 AT3 ===========

#include <iostream>
using namespace std;

// declaration de structure Element
struct Element {
    int valeur;     // Valeur du element
    Element* suivant; // Pointeur vers element suivant

    // Constructeur du element
    Element(int val) : valeur(val), suivant(nullptr) {}
};

//DEclaration de Classe  du liste simplement chaînée
class Liste {
private:
    Element* T;  // Pointeur vers la tete

public:
    // Constructeur : initialiser la tete à nullptr
    Liste() : T(nullptr) {}

    // Destructeur : liberer toute la memoire allouee
    ~Liste() {
        while (T != nullptr) {
            Element* temp = T;
            T = T->suivant;
            delete temp;  // clean up 
        }
    }

    //  ajouter un element au debut de la liste
    void ajouter_debut(int val) {
        Element* nouvelElement = new Element(val);  // Creer un nouvel élément
        nouvelElement->suivant = T;  // Lier le nouvel element à l'ancienne tete
        T = nouvelElement;  // La tete devient le nouvel element
    }

    // fonction pour supprimer un element du debut de la liste
    void supprimer_debut() {
        if (T != nullptr) {
            Element* temp = T;
            T = T->suivant;  // Deplacer la tete au suivant
            delete temp;  // Liberer la memoire du ancien premier element
        }
    }

    // fonction pour afficher la liste entière
    void afficher() const {
        if (T == nullptr) {
            cout << "La liste est vide " << endl;
            return ;
        }

        Element* current = T;  // Pointeur pour parcourir la liste
        while (current != nullptr) {
            cout << current->valeur << " ";  // Afficher la valeur du element
            current = current->suivant;  // Passer à element suivant
        }
        cout << endl;
    }
};

int main()
{
    // Creation de la liste
    Liste Liste1;


    // Ajouter des elements au debut de la liste
    Liste1.ajouter_debut(1);
    Liste1.ajouter_debut(2);
    Liste1.ajouter_debut(3);

    // Afficher la liste
    Liste1.afficher();

    // Supprimer un element du debut
    Liste1.supprimer_debut();

    // Afficher liste apres suppression
    Liste1.afficher();

    return 0;
}

