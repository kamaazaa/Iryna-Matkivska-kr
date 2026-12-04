#include "player.h"

int TennisPlayer::count = 0;

TennisPlayer::TennisPlayer() {
    name = "Unknown";
    surname = "Unknown";
    country = "---";
    points = 0;
    count++;
}

TennisPlayer::TennisPlayer(string n, string s, string c, int p) {
    name = n;
    surname = s;
    country = c;
    points = p;
    count++;
}

TennisPlayer::TennisPlayer(const TennisPlayer& other) {
    name = other.name;
    surname = other.surname;
    country = other.country;
    points = other.points;
    count++;
}

string TennisPlayer::getName() const {
    return name;
}

string TennisPlayer::getSurname() const {
    return surname;
}

string TennisPlayer::getCountry() const {
    return country;
}

int TennisPlayer::getPoints() const {
    return points;
}

void TennisPlayer::setName(string n) {
    name = n;
}

void TennisPlayer::setSurname(string s) {
    surname = s;
}

void TennisPlayer::setCountry(string c) {
    country = c;
}

void TennisPlayer::setPoints(int p) {
    points = p;
}

int TennisPlayer::getCount() {
    return count;
}

int compareByPoints(const TennisPlayer& a, const TennisPlayer& b) {
    if (a.points > b.points) {
        return 1;
    }

    if (a.points < b.points) {
        return -1;
    }

    return 0;
}

ostream& operator<<(ostream& out, const TennisPlayer& p) {
    out << p.name << " " << p.surname << " (" << p.country << ") - " << p.points << " ochok";

    return out;
}
