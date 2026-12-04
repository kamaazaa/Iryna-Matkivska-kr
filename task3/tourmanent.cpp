#ifndef TOURNAMENT_H
#define TOURNAMENT_H

#include <string>
#include <stdexcept>

using namespace std;

class Participant {
private:
    string name;

protected:
    int wins;
    int aces;

public:
    Participant();
    Participant(string, int, int);

    string getName() const;
    int getWins() const;
    int getAces() const;

    void setName(string);
    void setWins(int);
    void setAces(int);
};

class SeededPlayer : public Participant {
private:
    int seed;
    int points;

public:
    SeededPlayer();
    SeededPlayer(string, int, int, int, int);

    int getSeed() const;
    int getPoints() const;

    void setSeed(int);
    void setPoints(int);

    double getRating() const;
};

#endif
