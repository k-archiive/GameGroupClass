#include "VideoGame.h"
#include <iostream>
#include <stdexcept>
using namespace std;

// Extra Credit 2: Recursively sum hoursPlayed across an array of VideoGame objects
int totalHoursRecursive(const VideoGame games[], int size, int index = 0)
{
    if (index >= size)
        return 0;                                                                       // Base case: past end of array
    return games[index].getHoursPlayed() + totalHoursRecursive(games, size, index + 1); // Recursive step
}
int main()
{
    VideoGame game0;
    VideoGame game1("Hades", 65, 'T', false);
    VideoGame game2("Celeste", 40, 'E', false);
    VideoGame game3("Elden Ring", 120, 'M', true);

    game1.printObject();
    game2.printObject();
    game3.printObject();
    cout << endl;

    try
    {
      
        cout << "Comparing hours played in game1 vs game3: " << game1.Compare(game3) << ". Game 3 is greater." <<endl;

        VideoGame library[3] = { game1, game2, game3 };
        cout << "Total Hours (Recursive): " << totalHoursRecursive(library, 3) << endl;

        // Extra Credit 1 demo: trigger invalid state and catch exception
        VideoGame badGame("Clash of Clans", -5, 'K', false);
    }
    catch (const exception& e)
    {
        cout << "Exception caught on " << e.what() << endl;
    }

    return 0;
}
