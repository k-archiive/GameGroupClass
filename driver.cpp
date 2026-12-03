#include "VideoGame.h"
#include <iostream>
#include <stdexcept>
#include <stack>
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
    VideoGame game1;
    VideoGame game2("Hades", 65, 'T', false);
    VideoGame game3("Celeste", 40, 'E', false);
    VideoGame game4("The Sims3", 200, 'E', false);
    VideoGame game5("Elden Ring", 120, 'M', true);

    game1.printObject();
    game2.printObject();
    game3.printObject();
    game4.printObject();
    game5.printObject();
    cout << endl;

    stack<VideoGame> recentGames;
    recentGames.push(game1);
    recentGames.push(game2);
    recentGames.push(game3);
    recentGames.push(game4);
    recentGames.push(game5);



    cout << "Most recently played game: " << recentGames.top().getTitle() << " | " << recentGames.top().getHoursPlayed() << " hours" << endl;

    try
    {
      
        cout << "Compare hours game1 vs game3: " << game1.Compare(game3) << endl;

        VideoGame library[3] = { game1, game2, game3 };
        cout << "Total Hours (Recursive): " << totalHoursRecursive(library, 3) << endl;

        // Extra Credit 1 demo: trigger invalid state and catch exception
        VideoGame badGame("Invalid Game", -5, 'K', false);
    }
    catch (const exception& e)
    {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}