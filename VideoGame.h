#ifndef VIDEOGAME_H
#define VIDEOGAME_H

#include <string>

// Part 1 class template: string and int implemented, placeholders left for bool and char
class VideoGame {
private:
    std::string title;
    int hoursPlayed;
    // TODO [Teammate - bool]: Add bool data member here
    // TODO [Teammate - char]: Add char data member here

public:
    VideoGame();
    VideoGame(std::string title, int hoursPlayed); // TODO: Add bool and char parameters

    std::string getTitle() const;
    int getHoursPlayed() const;
    void setTitle(std::string title);
    void setHoursPlayed(int hoursPlayed);
    // TODO [Teammate - bool & char]: Add getters and setters here

    void printObject() const;
    int Compare(const VideoGame& other) const; // Compares hoursPlayed (int) and returns -1, 0, or 1
};

#endif

