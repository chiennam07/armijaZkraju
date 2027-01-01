#include "basicStructs.hpp"
#include <vector>
#pragma once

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
};