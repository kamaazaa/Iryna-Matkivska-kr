#include <iostream>
#include <string>

using namespace std;

enum Surface { Clay, Grass, Hard };

struct MatchResult {
    string name1;
    string name2;
    Surface surface;
    int time;
};

string Imena(const MatchResult&);
int findLongest(MatchResult*, int, Surface);
void Average(MatchResult*, int, double&, int&);

int main() {
    int n, s;

    cout << "Kilkist matchiv: ";
    cin >> n;

    if (n <= 0) {
        cout << "Nepravylna kilkist\n";
        return 0;
    }

    MatchResult* arr = new MatchResult[n];

    for (int i = 0; i < n; i++) {
        cout << "Gravets 1: ";
        cin >> arr[i].name1;
        cout << "Gravets 2: ";
        cin >> arr[i].name2;
        cout << "Pokryttia (0 Clay, 1 Grass, 2 Hard): ";
        cin >> s;
        arr[i].surface = static_cast<Surface>(s);
        cout << "Trivalist: ";
        cin >> arr[i].time;
    }

    for (int i = 0; i < n; i++) {
        cout << Imena(arr[i]) << "\n";
    }

    cout << "Pokryttia dlia poshuku (0 Clay, 1 Grass, 2 Hard): ";
    cin >> s;

    int index = findLongest(arr, n, static_cast<Surface>(s));

    if (index == -1) {
        cout << "Matchiv nemaie\n";
    } else {
        cout << "Naidovshyi match: " << Imena(arr[index]) << " " << arr[index].time << "\n";
    }

    double avg;
    int count;
    Average(arr, n, avg, count);

    cout << "Serednia trivalist: " << avg << "\n";
    cout << "Matchiv dovshe 120 khv: " << count << "\n";

    delete[] arr;

    return 0;
}

string Imena(const MatchResult& m) {
    string a = m.name1.substr(0, 3);
    string b = m.name2.substr(0, 3);

    for (char& c : a) {
        c = toupper(c);
    }

    for (char& c : b) {
        c = toupper(c);
    }

    return a + "-" + b;
}

int findLongest(MatchResult* arr, int n, Surface s) {
    int index = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i].surface == s) {
            if (index == -1 || arr[i].time > arr[index].time) {
                index = i;
            }
        }
    }

    return index;
}

void Average(MatchResult* arr, int n, double& avg, int& count) {
    int sum = 0;
    count = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i].time;

        if (arr[i].time > 120) {
            count++;
        }
    }

    avg = (double)sum / n;
}
