#include <iostream>
#include <vector>
using namespace std;

int binarySearch(int v[], int item, int low, int high) {
    if (high <= low)
        return (item > v[low]) ? (low + 1) : low;
    int med = (low + high) / 2;
    if (item == v[med]) return med + 1;
    if (item > v[med]) return binarySearch(v, item, med + 1, high);
    return binarySearch(v, item, low, med - 1);
}

void binaryInsertionSort(int v[], int n) {
    for (int i = 1; i < n; ++i) {
        int j = i - 1;
        int element = v[i];
        int loc = binarySearch(v, element, 0, j);

        while (j >= loc) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = element;
    }
}

int main() {
    int v[] = {37, 23, 0, 17, 12, 72, 31, 46, 100, 88, 54};
    int n = sizeof(v) / sizeof(v[0]);
    cout << "Ejercicio 4 - Binary Insertion Sort\n";
    cout << "Vector original: ";
    for (int i = 0; i < n; i++){
        cout << v[i] << " ";
    }
    binaryInsertionSort(v, n);
    cout << "\nOrdenado: ";
    for (int i = 0; i < n; i++){
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}
