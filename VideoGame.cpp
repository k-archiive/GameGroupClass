#include "VideoGame.h"
#include <iostream>
#include <stdexcept>

VideoGame::VideoGame() : title(""), hoursPlayed(0) {
    // TODO [Teammates]: Initialize bool and char defaults
}

VideoGame::VideoGame(std::string title, int hoursPlayed) {
    setTitle(title);
    setHoursPlayed(hoursPlayed);
    // TODO [Teammates]: Assign bool and char parameters
}

std::string VideoGame::getTitle() const { return title; }
int VideoGame::getHoursPlayed() const { return hoursPlayed; }

void VideoGame::setTitle(std::string title) {
    if (title.empty()) throw std::invalid_argument("Title cannot be empty.");
    this->title = title;
}

// Extra Credit 1: Throw exception on invalid negative hours
void VideoGame::setHoursPlayed(int hoursPlayed) {
    if (hoursPlayed < 0) throw std::invalid_argument("Hours played cannot be negative.");
    this->hoursPlayed = hoursPlayed;
}

// TODO [Teammates]: Define getters/setters for bool and char

void VideoGame::printObject() const {
    std::cout << "Game: " << title << " | Hours: " << hoursPlayed;
    // TODO [Teammates]: Print bool and char members
    std::cout << std::endl;
}

int VideoGame::Compare(const VideoGame& other) const {
    if (hoursPlayed < other.hoursPlayed) return -1;
    if (hoursPlayed > other.hoursPlayed) return 1;
    // TODO [Teammates]: Optional tie-breaker using your members
    return 0;
}
