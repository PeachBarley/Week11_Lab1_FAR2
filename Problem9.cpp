#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "enter number of elements: ";
    cin >> n;
    vector<int> v;
    cout << "enter the elements: ";
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        if (num > 0) {
            v.push_back(num);
        }
    }
    for (int i = 0; i < v.size() - 1; i++) {
        for (int j = 0; j < v.size() - i - 1; j++) {
            if (v[j] > v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }
    if (v.empty()) {
        cout << "error" << endl;
    } else {
        for (int i = 0; i < v.size(); i++) {
            cout << v[i] << " ";
        }
        cout << endl;
    }
    return 0;
}
