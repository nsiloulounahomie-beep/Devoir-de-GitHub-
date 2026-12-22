// QuizCultureGenerale.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include <iostream>

int main()
{
    int reponse;
    int score = 0;

    std::cout << "=== Quiz de culture generale ===\n\n";
    std::cout << "Combien font 6 x 7 ?\nTa reponse : ";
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

    std::cout << "\nTon score : " << score << " / 1\n";
    return 0;
}
