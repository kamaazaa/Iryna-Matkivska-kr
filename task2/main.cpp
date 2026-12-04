#include <iostream>
#include "player.h"

using namespace std;

int main() {
    TennisPlayer p1;
    TennisPlayer p2("Anna", "Koval", "POL", 2840);
    TennisPlayer p3(p2);

    cout << "Za zamovchuvanniam: " << p1 << "\n";

    p1.setName("Oleh");
    p1.setSurname("Melnyk");
    p1.setCountry("UKR");
    p1.setPoints(3500);

    cout << "Gravets 1: " << p1 << "\n";
    cout << "Gravets 2: " << p2 << "\n";
    cout << "Kopiia: " << p3 << "\n";

    cout << "Imya: " << p2.getName() << "\n";
    cout << "Prizvyshche: " << p2.getSurname() << "\n";
    cout << "Krayina: " << p2.getCountry() << "\n";
    cout << "Ochky: " << p2.getPoints() << "\n";

    int result = compareByPoints(p1, p2);

    if (result > 0) {
        cout << p1.getSurname() << " mae bilshe ochok\n";
    } else if (result < 0) {
        cout << p2.getSurname() << " mae bilshe ochok\n";
    } else {
        cout << "Ochky rivni\n";
    }

    cout << "Kilkist obiektiv: " << TennisPlayer::getCount() << "\n";

    return 0;
}
