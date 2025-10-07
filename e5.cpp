#include <iostream>
#include <string>
#include <vector>
using namespace std;

void insertionSortStrings(vector<string>& v) {
    for (int j = 1; j < v.size(); ++j) {
        string x = v[j];
        int i = j - 1;
        while (i >= 0 && v[i] > x) {
            v[i + 1] = v[i];
            i--;
        }
        v[i + 1] = x;
    }
}

int main() {
    vector<string> palabras = {"auto", "gato", "perro", "avion", "lobo", "elefante", "zorro", "oso", "ballena"};
    cout << "Ejercicio 5 - Insertion Sort para strings\n";
    cout << "String original: ";
    for (auto& s : palabras){
        cout << s << " ";
    } 
    cout << endl;
    insertionSortStrings(palabras);
    cout << "Strings ordenados: ";
    for (auto& s : palabras){
        cout << s << " ";
    }
    cout << endl;
    return 0;
}
