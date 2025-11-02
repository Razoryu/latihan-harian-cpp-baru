#include <iostream>
using namespace std;

// buat nuker nilai
void tukar(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int n;
    cout << "Jumlah: ";
    cin >> n;

    // angka angkanya di input
    int arr[n];
    cout << "Masukan angka sebanyak " << n << " :" <<endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    //Bubble Sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                tukar(arr[j], arr[j + 1]);
            }
        }
    }

    cout << "Hasil Bubble Sort:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
