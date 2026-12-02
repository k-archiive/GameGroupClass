#include "VideoGame.h"
#include <iostream>

VideoGame::VideoGame() {
    title = "";
    hoursPlayed = 0;
    // TODO [Teammate - bool & char]: Initialize bool and char defaults here
}

VideoGame::VideoGame(std::string title, int hoursPlayed) {
    this->title = title;
    this->hoursPlayed = hoursPlayed;
    // TODO [Teammate - bool & char]: Assign bool and char parameters here
}

std::string VideoGame::getTitle() const { return title; }
int VideoGame::getHoursPlayed() const { return hoursPlayed; }

void VideoGame::setTitle(std::string title) { this->title = title; }
void VideoGame::setHoursPlayed(int hoursPlayed) { this->hoursPlayed = hoursPlayed; }

// TODO [Teammate - bool & char]: Define bool and char getters/setters here

void VideoGame::printObject() const {
    std::cout << "Game: " << title << " | Hours Played: " << hoursPlayed;
    // TODO [Teammate - bool & char]: Print bool and char members here
    std::cout << std::endl;
}

// Compares calling object vs. 'other' by hoursPlayed: -1 (less), 0 (equal), 1 (greater)
int VideoGame::Compare(const VideoGame& other) const {
    if (hoursPlayed < other.hoursPlayed) return -1;
    if (hoursPlayed > other.hoursPlayed) return 1;
    // TODO [Teammate]: Optional tie-breaker using your member if hoursPlayed are equal
    return 0;
}

