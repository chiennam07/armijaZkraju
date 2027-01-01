#include "../mechanics/mechPlatform.hpp"
#include <cctype>

void lowercase(std::string *text)
{
    for (std::string::size_type i = 0; i < text->length(); i++)
    {
        (*text)[i] = static_cast<char>
        (
            std::tolower(static_cast<unsigned char>((*text)[i]))
        );
    }
    return;
}
void run(Hand HF, Hand HB)
{
    std::cout << "Bienvenue dans mon jeu vidéo!\n";
    std::string choice;
    do
    {
        choice = "0";
        for (int i = 0; i < 10; i++) std::cout << "-";
        std::cout << "\n";
        HF.displayHand();
        std::cout << "\nWhat is your choice? ";
        std::cin >> choice;
        lowercase(&choice);

        if (choice == "select")
        {
            int index;
            std::cout << "Select your card number: ";
            std::cin >> index;
            HF.selectCard(index - 1); //Placeholder
        }
        else if (choice == "exit") break;
        else std::cout << "That is an invalid key!\n";
        std::cout << "\n";
    } while (choice != "exit");
    std::cout << "Merci de jouer!";
}