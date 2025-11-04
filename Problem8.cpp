#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v;
    int n;
    cout << "Enter number of grades: ";
    cin >> n;
    float total = 0;
    int each_grade;
    for (int i = 0; i < n; i++) {
        cin >> each_grade;
        v.push_back(each_grade);
    }
    int min = v[0], max = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] < min) {
            min = v[i];
        }else if (v[i] > max) {
            max = v[i];
        }
        total += v[i];
    }
    cout << "minimum grade: " << min << endl;
    cout << "maximum grade: " << max << endl;
    cout << "average grade: " << total / n << endl;
    return 0;
}