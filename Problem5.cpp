#include <iostream>
using namespace std;
void transposeMatrix(const int mat[][100], int n, int trans[][100]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            trans[j][i] = mat[i][j];
        }
    }
}
int main() {
    int n;
    cout << "enter the number of columns: ";
    cin >> n;
    int mat[100][100], trans[100][100];
    cout << "Enter the elements: " << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
    transposeMatrix(mat, n, trans);
    cout << "Transpose of the matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << trans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
