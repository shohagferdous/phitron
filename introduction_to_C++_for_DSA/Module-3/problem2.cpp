#include <bits/stdc++.h>
using namespace std;

class Cricketer {
public:
    int jersey_no;
    string country;
};

int main() {
    // Create dynamic object dhoni
    Cricketer* dhoni = new Cricketer;

    // Fill data manually
    dhoni->jersey_no = 7;
    dhoni->country = "India";

    // Create dynamic object kohli
    Cricketer* kohli = new Cricketer;

    // Attempt: kohli = dhoni; // This only copies the pointer, not the data

    // Correct: manually copy data
    kohli->jersey_no = dhoni->jersey_no;
    kohli->country = dhoni->country;

    // Delete dhoni object
    delete dhoni;
    dhoni = nullptr;

    // Print kohli's data
    cout << kohli->jersey_no << endl;
    cout << kohli->country << endl;

    // Clean up
    delete kohli;

    return 0;
}
