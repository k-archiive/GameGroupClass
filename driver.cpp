#include "VideoGame.h"
#include <iostream>

int main() {
    VideoGame game1("Elden Ring", 120);
    VideoGame game2("Hades", 65);
    VideoGame game3("Celeste", 40);
    // TODO [Teammate - bool & char]: Update constructors/setters if extra arguments are added

    game1.printObject();
    game2.printObject();
    game3.printObject();

    // Compare two objects and print -1, 0, or 1
    std::cout << "Compare game1 vs game3: " << game1.Compare(game3) << std::endl;

    return 0;
}

