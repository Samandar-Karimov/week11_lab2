#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }


    vector<int> result;
    if (n > 0) {
        result.push_back(nums[0]);

        for (int i = 1; i < n; i++) {
            if (nums[i] != nums[i-1]) {
                result.push_back(nums[i]);
            }
        }
    }


    cout << "Output: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i];
        if (i < result.size() - 1) {
            cout << " ";
        }
    }
    cout << endl;

    return 0;
}
