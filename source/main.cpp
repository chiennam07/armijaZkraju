#include "../control/library.hpp"
#include "../control/simulate.hpp"

int main()
{
    Hand libraryFront;
    insertFront(&libraryFront);
    Hand libraryBack;
    insertBack(&libraryBack);
    run(libraryFront, libraryBack);
    /*std::string text = "AGAIN";
    lowercase(&text);
    std::cout << text + "\n";*/
    return 0;
}