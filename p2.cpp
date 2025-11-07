#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> vec(n);

    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; ++i) {
        cin >> vec[i];
    }


    for (int i = 0; i < n; ++i) {
        if (vec[i] % 2 == 0)
            vec[i] = vec[i] / 2;
        else
            vec[i] = vec[i] * 2;
    }

    cout << "Output: ";
    for (int i = 0; i < n; ++i) {
        cout << vec[i] << " ";
    }
    cout << endl;

    return 0;
}
