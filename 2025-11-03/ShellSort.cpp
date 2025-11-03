#include <iostream>
using namespace std;

void shellSort(int arr[], int n){
    // Jadi kita dari gap/2 terus kalo udah, dibagi 2 lagi sampe gapnya 1
    for(int gap = n/2; gap > 0; gap/=2){

        // insertion sort sampe angka ke (gap)
        for(int i = gap; i < n; i++){
            int temp = arr[i];
            int j = i;

            // geser elemen besar ke kanan
            while(j>= gap && arr[j - gap] > temp){
                arr[j] = arr[j - gap];
                j -= gap;
            }

            arr[j] = temp;
        }
    }
}

int main(){
    int n;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    shellSort(arr,n);

    cout << "Hasil (ShellSort):  ";
    for( int i = 0; i < n; i++){
        cout << arr[i] << " ";

    }
    cout << endl;
    return 0;
}