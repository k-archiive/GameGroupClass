#ifndef VIDEOGAME_H
#define VIDEOGAME_H

#include <string>

// Class uses string, int and char; leaving bool member for teammate
class VideoGame {
private:
    std::string title;
    int hoursPlayed;
    char rating;
    // TODO [Teammate 1]: Add bool member

public:
    VideoGame();
    VideoGame(std::string title, int hoursPlayed, char rating); // TODO: Add teammate parameters

    std::string getTitle() const;
    int getHoursPlayed() const;
    char getRating() const;
    void setTitle(std::string title);
    void setRating(char rating);
    void setHoursPlayed(int hoursPlayed); // Throws std::invalid_argument if negative
    // TODO [Teammates]: Add getters and setters for bool and char

    void printObject() const;
    int Compare(const VideoGame& other) const;
};

#endif
