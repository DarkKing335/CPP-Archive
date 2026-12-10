#include <iostream>
#include <string>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;

    if (a == b) {
        cout << "Draw" << endl;
    } else if ((a == "Rock" && b == "Scissors") ||
               (a == "Scissors" && b == "Paper") ||
               (a == "Paper" && b == "Rock")) {
        cout << "Player 1" << endl;
    } else {
        cout << "Player 2" << endl;
    }
}

