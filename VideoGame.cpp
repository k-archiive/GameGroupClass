#include "VideoGame.h"
#include <iostream>
#include <stdexcept>
using namespace std;

VideoGame::VideoGame() : title(""), hoursPlayed(0), rating('E'), multiplayer(false) {}

VideoGame::VideoGame(string title, int hoursPlayed, char rating, bool multiplayer) {
    setTitle(title);
    setHoursPlayed(hoursPlayed);
    setRating(rating);
    setMultiplayer(multiplayer);
    // TODO [Teammates]: Assign bool and char parameters
}

string VideoGame::getTitle() const { return title; }
int VideoGame::getHoursPlayed() const { return hoursPlayed; }
char VideoGame::getRating() const { return rating; }
bool VideoGame::getMultiplayer() const {return multiplayer; }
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

void VideoGame::setMultiplayer(bool multiplayer) {
    this->multiplayer = multiplayer;
}
// TODO [Teammates]: Define getters/setters for bool and char

void VideoGame::printObject() const {
    cout << "Game: " << title << " | Hours: " << hoursPlayed;
    cout << " | Rating: " << rating << " | Multiplayer: " << (multiplayer ? "Yes" : "No") << endl;
}

int VideoGame::Compare(const VideoGame& other) const {
    if (hoursPlayed < other.hoursPlayed) return -1;
    if (hoursPlayed > other.hoursPlayed) return 1;
    
    return 0;
}
