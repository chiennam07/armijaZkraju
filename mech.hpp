#include <iostream>
#include <string>
#include <vector>

struct Card
{
    int id;
    std::string name;
    int cost;
    Card* next;
    Card(int I, std::string N, int C)
    {
        id = I;
        name = N;
        cost = C;
        next = nullptr;
    }
};

class Hand
{
    std::vector<Card> hand;
    public:
    void insertCard(Card C)
    {
        hand.push_back(C);
        return;
    }
    void displayHand()
    {
        for (int i = 0; i < hand.size(); i++)
        {
            std::cout << hand[i].name << " costs " << hand[i].cost;
            if (i + 1 != hand.size()) std::cout << "\n";
        }
        return;
    }
    void showCard();
    void useCard();
    void setup(std::vector<Card> C)
    {
        //std::vector<Card> temp = *C;
        for (auto i : C) insertCard(i);
        return;
    }
    void run()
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
    }
};