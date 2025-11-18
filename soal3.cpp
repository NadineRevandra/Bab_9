#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void bubble_sort(int data[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = n - 1; j > i; j--){
            if (data[j] < data[j - 1])
                swap(data[j], data[j - 1]);
        }
    }
}

int main(){
    int N, L, R;

    cout << "Masukkan N, L, R: ";
    cin >> N >> L >> R;

    int A[1000];  

    cout << "Masukkan " << N << " angka array: ";
    for(int i = 0; i < N; i++){
        cin >> A[i];
    }

    int size = R - L + 1;
    int temp[1000];

    for(int i = 0; i < size; i++){
        temp[i] = A[L + i];
    }

    bubble_sort(temp, size);

    for(int i = 0; i < size; i++){
        A[L + i] = temp[i];
    }

    cout << "Output: ";
    for(int i = 0; i < N; i++){
        cout << A[i];
        if(i < N - 1) cout << ", ";
    }

    return 0;
}

