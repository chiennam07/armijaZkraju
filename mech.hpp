#include <iostream>
#include <string>
#include <cctype>
#include <vector>

struct Card
{
    int id;
    std::string name;
    int cost;
    Card(int I, std::string N, int C)
    {
        id = I;
        name = N;
        cost = C;
    }
    Card(int I)
    {
        id = I;
        name = "";
        cost = 0;
    }
};

class Hand
{
    std::vector<Card> hand;
    public:
    //void useCard();
    //void flipCard();
    void selectCard(int index)
    {
        if (hand[index].name == "")
        {
            std::cout << "This card does not exist in the hand.";
            return;
        }
        std::cout << hand[index].name;
        return;
    }
    void displayHand()
    {
        for (int i = 0; i < hand.size(); i++)
        {
            std::cout << i + 1 << " " + hand[i].name + " costs " << hand[i].cost;
            if (i + 1 != hand.size()) std::cout << "\n";
        }
        return;
    }
    void insertCard(Card C)
    {
        hand.push_back(C);
        return;
    }
    /*void run()
    {
        std::cout << "Bienvenue dans mon jeu vidéo!\n";
        char choice = '0';
        do
        {
            for (int i = 0; i < 10; i++) std::cout << "-";
            std::cout << "\n";
            displayHand();
            std::cout << "\nWhat is your choice? ";
            std::cin >> choice;
            switch(choice)
            {
                case 'E' : break;
                default : std::cout << "That is an invalid key!\n";
            }
            std::cout << "\n";
        } while (choice != 'E');
        std::cout << "Merci de jouer!";
    }*/
};