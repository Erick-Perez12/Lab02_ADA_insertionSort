#include <iostream>
using namespace std;

void insertionSortRecur(int v[], int n) {
    if (n <= 1) return; 
    insertionSortRecur(v, n - 1);
    int ult = v[n - 1];
    int j = n - 2;
    while (j >= 0 && v[j] > ult) {
        v[j + 1] = v[j];
        j--;
    }
    v[j + 1] = ult;
}

int main() {
    int v[] = {9, 4, 7, 3, 1};
    int n = 5;
    insertionSortRecur(v, n);
    cout<< "Ejercicio 1 - Insertion Sort Recursivo\n";
    cout<< "Vector ordenado: ";
    for (int i = 0; i < n; i++){
        cout << v[i] << " ";
    }
    cout<< endl;
    return 0;
}
