#include "../mechanics/mechPlatform.hpp"

void insertFront(Hand *H)
{
    std::vector<Card> C = {
        {1, "fireball", 5},
        {2, "blizzard", 3},
        {3, "invisibility", 6}
    };
    for (auto i : C) H->insertCard(i);
    return;
}
void insertBack(Hand *H)
{
    std::vector<Card> C = {
        {1},
        {2},
        {3}
    };
    for (auto i : C) H->insertCard(i);
    return;
}