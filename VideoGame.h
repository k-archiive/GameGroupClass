#ifndef VIDEOGAME_H
#define VIDEOGAME_H
#include <string>
#include<iostream>
using namespace std;


// Class uses string, int and char; leaving bool member for teammate
class VideoGame {
    
    string title;
    int hoursPlayed;
    char rating;
    bool multiplayer;

public:
    VideoGame();
    VideoGame(string title, int hoursPlayed, char rating, bool multiplayer); // TODO: Add teammate parameters

    string getTitle() const;
    int getHoursPlayed() const;
    char getRating() const;
    bool getMultiplayer() const;
    void setTitle(string title);
    void setRating(char rating);
    void setHoursPlayed(int hoursPlayed);
    void setMultiplayer(bool multiplayer); // Throws std::invalid_argument if negative

    void printObject() const;
    int Compare(const VideoGame& VideoGame2) const;
};

#endif
