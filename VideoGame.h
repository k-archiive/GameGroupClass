#ifndef VIDEOGAME_H
#define VIDEOGAME_H

#include <string>

// Class uses string and int; leave bool and char members for teammates
class VideoGame {
private:
    std::string title;
    int hoursPlayed;
    // TODO [Teammate 1]: Add bool member | TODO [Teammate 2]: Add char member

public:
    VideoGame();
    VideoGame(std::string title, int hoursPlayed); // TODO: Add teammate parameters

    std::string getTitle() const;
    int getHoursPlayed() const;
    void setTitle(std::string title);
    void setHoursPlayed(int hoursPlayed); // Throws std::invalid_argument if negative
    // TODO [Teammates]: Add getters and setters for bool and char

    void printObject() const;
    int Compare(const VideoGame& other) const;
};

#endif
