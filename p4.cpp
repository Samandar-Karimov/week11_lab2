#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> vec(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        cin >> vec[i];
    }


    set<int> uniqueElements(vec.begin(), vec.end());

    cout << "Unique = " << uniqueElements.size() << endl;

    return 0;
}
