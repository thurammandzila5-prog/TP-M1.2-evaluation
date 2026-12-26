// TP M1.2 evaluation.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <string>

int main() {
    // TODO 1 : declare la constante TVA_REDUITE qui vaut 0.055 (5,5 %)
    const double TVA_REDUITE = 0.055;
    // TODO 2 : declare trois variables : le nom du produit (texte), la quantite (entier) et le prix unitaire HT (nombre a virgule)
    std::string nomProduit;
    int quantite;
    double prixUnitaireHT;

    std::cout << "Produit : ";
    // TODO 3 : lis le nom du produit (un seul mot)
    std::cin >> nomProduit;

    std::cout << "Quantite : ";
    // TODO 4 : lis la quantite
    std::cin >> quantite;

    std::cout << "Prix unitaire HT : ";
    // TODO 5 : lis le prix unitaire
    std::cin >> prixUnitaireHT;

    // TODO 6 : calcule le total HT, le montant de TVA et le total TTC (nombres a virgule)
    double totalHT = quantite * prixUnitaireHT;
    double montantTVA = totalHT * TVA_REDUITE;
    double totalTTC = totalHT + montantTVA;

    std::cout << "--- Ticket ---" << std::endl;
    // TODO 7 : affiche  Produit x quantite  puis les trois montants, chacun sur sa ligne
    std::cout << "Produit : " << nomProduit << std::endl;
    std::cout << "Quantite : " << quantite << " EURO" << std::endl;
    std::cout << "Total HT : " << totalHT << " EURO" << std::endl;
    std::cout << "Montant TVA : " << montantTVA << " EURO" << std::endl;
    std::cout << "Total TTC : " << totalTTC << " EURO" << std::endl;
    // TODO 8 : affiche le nombre de lots de 6 complets et ce qu'il reste (quantite / 6 et quantite % 6)
    int lotsComplets = quantite / 6;
    int reste = quantite % 6;
    std::cout << "Lots de 6 complets : " << lotsComplets <<" (" << " restant " << reste << ")" << std::endl;
  
    return 0;
}
