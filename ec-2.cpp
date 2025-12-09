// COMSC-210 | Extra Credit 2 | Annie Morales
// IDE used: Visual Studio Code

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
using namespace std;

int main()
{
    map<string, vector<int>> movieInfo;
    cout << "\nMap size check: ";
    if (!movieInfo.empty()) {
        cout <<"Map is not empty and has " << movieInfo.size() << " elements." << endl;
    }
    else {
        cout << "Map is empty." << endl;
    }

    ifstream fin;
    fin.open("210-xc2-FA25.txt");
    if (!fin.good()) throw "File error!";

    cout << "\n==========================\n";
    cout << "Movies and ratings (1-5):";
    cout << "\n==========================\n";
    while (fin.good()) {
        string info;
        getline(fin, info);
    }
    fin.close();

    for (auto movie : movieInfo) {
        cout << movie.first << ": ";

        for (auto rating : movieInfo) {
            cout << endl;
        }
    }

    return 0;
}