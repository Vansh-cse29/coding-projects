
#include <iostream>
using namespace std;


int main() {
    int ram, shyam, ajay;
    cout << "Enter ages of Ram, Shyam and Ajay: ";
    if (!(cin >> ram >> shyam >> ajay)) return 0;

    int youngest = ram;
    string name = "Ram";

    if (shyam < youngest) { youngest = shyam; name = "Shyam"; }
    if (ajay  < youngest) { youngest = ajay;  name = "Ajay";  }


    if ((ram == shyam && ram < ajay) || (ram == ajay && ram < shyam) || (shyam == ajay && shyam < ram)) {
        cout << "There is a tie for the youngest.\n";
    } else if (ram == shyam && ram == ajay) {
        cout << "All three have the same age.\n";
    } else {
        cout << name << " is the youngest (age " << youngest << ").\n";
    }

    return 0;
}