#include <iostream>
using namespace std;
double rowAverage(const int arr[][100], int row, int m) {
    double sum = 0;
    for (int j = 0; j < m; j++) {
        sum += arr[row][j];
    }
    return sum / m;
}
int main() {
    int n, m;
    cout << "Enter number of rows: ";
    cin >> n;
    cout << "Enter number of columns: ";
    cin >> m;
    int arr[100][100];
    cout << "Enter the elements: " << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> arr[i][j];
    for (int i = 0; i < n; i++) {
        cout << "Average of row " << i << " = " << rowAverage(arr, i, m) << endl;
    }
    return 0;
}
