// COMSC-210 | Extra Credit 2 | Annie Morales
// IDE used: Visual Studio Code

#include <iostream>
#include <fstream>
#include <string>
#include <map>
using namespace std;

int main()
{
    map<string, vector>
    ifstream fin;
    fin.open("210-xc2-FA25.txt");
    if (!fin.good()) throw "File error!";

    cout << "Movies and ratings:\n";
    while (fin.good()) {
        string movies;
        getline(fin, movies);
        cout << movies << endl;
    }
    fin.close();

    return 0;
}