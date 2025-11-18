#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}

void bubble_sort(int data[], int n){
    for (int i = 0; i < n-1; i++){
        for (int j = n-1; j > i; j--){
            if (data[j] < data[j-1])
                swap(data[j], data[j-1]);
        }
    }
}

int main (){
    int n;

    cout << "Masukkan jumlah data: ";
    cin >> n;
    int data[n];

    cout << "Masukkan isi data: " << endl;
    for(int i = 0; i < n; i++){
        cin >> data[i];
    }
    int ganjil[1000], genap[1000], nGan = 0, nGen = 0;

// untuk pemisahan bilangan ganjil & genap
    for (int i = 0; i < n; i++){
        if (data[i] % 2 == 1){
            ganjil[nGan] = data[i];
            nGan++;
        } else {
            genap[nGen] = data[i];
            nGen++;
        }
    }

// perintah keduanya ascending
    bubble_sort(ganjil, nGan);
    bubble_sort(genap, nGen);

// output gabungan: ganjil dulu baru genap
    cout << "Hasil: ";

// ganjil
    for(int i = 0; i < nGan; i++){
        cout << ganjil[i];
        if(i < nGan - 1 || nGen > 0) cout << ", ";
    }

// genap
    for(int i = 0; i < nGen; i++){
        cout << genap[i];
        if(i < nGen - 1) cout << ", ";
    }

    return 0;
}

