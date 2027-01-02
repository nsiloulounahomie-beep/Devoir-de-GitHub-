// QuizCultureGenerale.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include <iostream>

int main()
{
    int reponse;
    int score = 0;

    std::cout << "=== Quiz de culture generale ===\n\n";
    std::cout << "1. Combien font 6 x 7 ?\nTa reponse : ";
    std::cin >> reponse;

    if (reponse == 42)
    {
        std::cout << "Bonne reponse !\n";
        score++;
    }
    else
    {
        std::cout << "La bonne reponse etait 42.\n";
    }

    std::cout << "\n2. Quelle est la capitale de la Republique du Congo ?\n";
    std::cout << "1. Kinshasa  2. Brazzaville  3. Libreville\nTa reponse (1, 2 ou 3) : ";
    std::cin >> reponse;

    if (reponse == 2)
    {
        std::cout << "Bonne reponse !\n";
        score++;
    }
    else
    {
        std::cout << "La bonne reponse etait 2 (Brazzaville).\n";
    }

    std::cout << "\n3. Quelle est la plus grande planete du systeme solaire ?\n";
    std::cout << "1. Mars  2. Jupiter  3. Venus\nTa reponse (1, 2 ou 3) : ";
    std::cin >> reponse;

    if (reponse == 2)
    {
        std::cout << "Bonne reponse !\n";
        score++;
    }
    else
    {
        std::cout << "La bonne reponse etait 2 (Jupiter).\n";
    }

    std::cout << "\n4. Combien de bits contient un octet ?\nTa reponse : ";
    std::cin >> reponse;

    if (reponse == 8)
    {
        std::cout << "Bonne reponse !\n";
        score++;
    }
    else
    {
        std::cout << "La bonne reponse etait 8.\n";
    }

    std::cout << "\n5. A quelle temperature l'eau bout-elle au niveau de la mer (en degres C) ?\nTa reponse : ";
    std::cin >> reponse;

    if (reponse == 100)
    {
        std::cout << "Bonne reponse !\n";
        score++;
    }
    else
    {
        std::cout << "La bonne reponse etait 100 degres C.\n";
    }
std::cout << "\n6. Combien de continents compte le modele a 7 continents ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 7)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 7.\n";
}
std::cout << "\n7. Combien de jours compte une annee non bissextile ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 365)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 365.\n";
}
std::cout << "\n8. Combien de planetes compte le systeme solaire ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 8)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 8.\n";
}
std::cout << "\n9. Combien de cotes a un hexagone ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 6)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 6.\n";
}
std::cout << "\n10. Combien font 9 x 9 ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 81)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 81.\n";
}
std::cout << "\n11. Combien de minutes compte une heure ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 60)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 60.\n";
}
std::cout << "\n12. Combien de joueurs compte une equipe de football sur le terrain ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 11)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 11.\n";
}
std::cout << "\n13. Combien de lettres compte l'alphabet francais ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 26)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 26.\n";
}
std::cout << "\n14. Combien de mois compte une annee ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 12)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 12.\n";
}
std::cout << "\n15. Quelle est la capitale du Gabon ?\n";
std::cout << "1. Libreville  2. Brazzaville  3. Dakar\n";
std::cout << "Ta reponse (1, 2 ou 3) : ";
std::cin >> reponse;

if (reponse == 1)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 1 (Libreville).\n";
}
std::cout << "\n16. Combien de jours compte une semaine ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 7)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 7.\n";
}
std::cout << "\n17. Combien de secondes compte une minute ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 60)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 60.\n";
}
std::cout << "\n18. Combien de roues a un tricycle ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 3)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 3.\n";
}
std::cout << "\n19. Combien de cotes a un triangle ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 3)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 3.\n";
}
std::cout << "\n20. Combien de jours compte une annee bissextile ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 366)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 366.\n";
}
std::cout << "\n21. Combien de cotes a un pentagone ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 5)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 5.\n";
}
std::cout << "\n22. Combien de pattes a une araignee ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 8)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 8.\n";
}
std::cout << "\n24. Combien de minutes compte une demi-heure ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 30)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 30.\n";
}
std::cout << "\n23. Combien de cordes a une guitare classique standard ?\n";
std::cout << "Ta reponse : ";
std::cin >> reponse;

if (reponse == 6)
{
    std::cout << "Bonne reponse !\n";
    score++;
}
else
{
    std::cout << "La bonne reponse etait 6.\n";
}
std::cout << "\nTon score : " << score << " / 24\n";
return 0;
}