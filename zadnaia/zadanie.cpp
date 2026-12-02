#include <iostream>
using namespace std;

int main() {
    int wybor;

    cout << "1. Dodaj ocene" << endl;
    cout << "2. Pokaz srednia" << endl;
    cout << "3. Wyjscie" << endl;
    cout << "Wybierz opcje: ";
    cin >> wybor;

    switch (wybor) {
        case 1:
            cout << "Dodaj ocene" << endl;
            break;
        case 2:
            cout << "Pokaz srednia" << endl;
            break;
        case 3:
            cout << "Wyjscie" << endl;
            break;
        default:
            cout << "Nieznana opcja" << endl;
            return 0;
    }
    return 0;
}
