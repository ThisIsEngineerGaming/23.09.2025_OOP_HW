#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    ofstream outFile("cities.txt");
    if (!outFile) {
        cout << "it no work\n";
        return 1;
    }

    string cities[10] = {
        "Kyiv", "Lviv", "Odesa", "Kharkiv", "Dnipro",
        "Zaporizhzhia", "Vinnytsa", "Chernigiv", "Poltava", "Cherkasy"
    };

    for (int i = 0; i < 10; ++i) {
        outFile << cities[i] << "\n";
    }
    outFile.close();

    int randomIndex = rand() % 10;

    ifstream inFile("cities.txt");
    if (!inFile) {
        cout << "it no work\n";
        return 1;
    }

    string line;
    int currentIndex = 0;
    while (getline(inFile, line)) {
        if (currentIndex == randomIndex) {
            cout << "Random city: " << line << "\n";
            break;
        }
        currentIndex++;
    }

    inFile.close();
}
