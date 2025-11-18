#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

void bubble_sort(int data[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = n - 1; j > i; j--){
            if (data[j] < data[j - 1]) { 
                swap(data[j], data[j - 1]);
            }
        }
    }
}

int main(){
    int n;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    int data[n];
    cout << "Masukkan isi data: ";
    for (int i = 0; i < n; i++){
        cin >> data[i];
    }

    bubble_sort(data, n);

    double median;
    if (n % 2 == 1) {
        median = data[n / 2];
    } else {
        median = (data[n/2 - 1] + data[n/2]) / 2.0;
    }

    cout << "Median: " << median << endl;

    return 0;
}
