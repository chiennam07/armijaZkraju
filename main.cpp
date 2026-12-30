#include "mech.hpp"

int main()
{
    std::vector<Card> C = {
        {1, "fireball", 5},
        {2, "blizzard", 3},
        {3, "invisibility", 6}
    };
    Hand H;
    H.setup(C);
    H.run();
    return 0;
}