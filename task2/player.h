#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>

using namespace std;

class TennisPlayer {
private:
    string name;
    string surname;
    string country;
    int points;
    static int count;

public:
    TennisPlayer();
    TennisPlayer(string, string, string, int);
    TennisPlayer(const TennisPlayer&);

    string getName() const;
    string getSurname() const;
    string getCountry() const;
    int getPoints() const;

    void setName(string);
    void setSurname(string);
    void setCountry(string);
    void setPoints(int);

    static int getCount();

    friend int compareByPoints(const TennisPlayer&, const TennisPlayer&);
    friend ostream& operator<<(ostream&, const TennisPlayer&);
};

int compareByPoints(const TennisPlayer&, const TennisPlayer&);
ostream& operator<<(ostream&, const TennisPlayer&);

#endif
