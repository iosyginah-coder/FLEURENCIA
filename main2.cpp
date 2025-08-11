#include <iostream>

using namespace std;

int main()
{

  //exercice2
    string verbe; // Variable pour stocker le verbe saisi

    // 1) Saisie du verbe
    cout << "Entrez un verbe a l'infinitif (sans majuscule, sans accents) : ";
    cin >> verbe; // Lecture de la saisie utilisateur

    string groupe; // Variable pour stocker le résultat

    // 2) Détermination du groupe
    if (verbe.size() >= 2 && verbe.substr(verbe.size() - 2) == "er" && verbe != "aller") {
        groupe = "1er groupe"; // Verbes en -er sauf aller
    }
    else if (verbe.size() >= 2 && verbe.substr(verbe.size() - 2) == "ir") {
        groupe = "2e groupe"; // Verbes en -ir
    }
    else {
        groupe = "3e groupe"; // Tous les autres verbes
    }

    // 3) Affichage du résultat
    cout << "Ce verbe appartient au " << groupe << "." << endl;

    return 0; // Fin du programme
}
