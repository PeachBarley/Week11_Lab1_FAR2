#include <iostream>
using namespace std;
bool isSymmetric(const int arr[][100], int SIZE) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (arr[i][j] != arr[j][i]) {
                return false;
            }
        }
    }
    return true;
}
int main() {
    int SIZE;
    cout << "enter the size of the matrix: " << endl;
    cin >> SIZE;
    int arr[100][100];
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i][i];
    }
    if (isSymmetric(arr, SIZE)) {
        cout << "the matrix is symmetric" << endl;
    }else {
        cout << "the matrix is non-symmetric" << endl;
    }
    return 0;
}
