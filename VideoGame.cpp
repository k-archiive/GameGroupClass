#include "VideoGame.h"
#include <iostream>
#include <stdexcept>
using namespace std;

VideoGame::VideoGame() : title(""), hoursPlayed(0), rating('E') {
    // TODO [Teammates]: Initialize bool and char defaults
}

VideoGame::VideoGame(string title, int hoursPlayed, char rating) {
    setTitle(title);
    setHoursPlayed(hoursPlayed);
    setRating(rating);
    // TODO [Teammates]: Assign bool and char parameters
}

string VideoGame::getTitle() const { return title; }
int VideoGame::getHoursPlayed() const { return hoursPlayed; }
char VideoGame::getRating() const { return rating; }

void VideoGame::setTitle(string title) {
    if (title.empty()) throw invalid_argument("Title cannot be empty.");
    this->title = title;
}
// Extra Credit 1: Throw exception on invalid negative hours
void VideoGame::setHoursPlayed(int hoursPlayed) {
    if (hoursPlayed < 0) throw invalid_argument("Hours played cannot be negative.");
    this->hoursPlayed = hoursPlayed;
}

// Extra Credit 1: Throw exception on nonexistent game rating
void VideoGame::setRating(char rating) {
    if (rating != 'E' && rating != 'T' &&
        rating != 'M' && rating != 'A')
        throw invalid_argument("Invalid game rating.");
    this->rating = rating;
}

// TODO [Teammates]: Define getters/setters for bool and char

void VideoGame::printObject() const {
    cout << "Game: " << title << " | Hours: " << hoursPlayed;
    cout << " | Rating: " << rating;
    cout << endl;
    // TODO [Teammates]: Print bool and char members
}

int VideoGame::Compare(const VideoGame& other) const {
    if (hoursPlayed < other.hoursPlayed) return -1;
    if (hoursPlayed > other.hoursPlayed) return 1;
    // TODO [Teammates]: Optional tie-breaker using your members
    return 0;
}
