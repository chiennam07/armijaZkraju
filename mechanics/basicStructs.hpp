#include <iostream>
#include <string>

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

struct Character
{
    int health;
    int stamina;
    //There's more to come.
};