#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int num;

    cout << "Enter numbers (enter a negative number to stop): " << endl;

    while (true) {
        cin >> num;
        if (num < 0)
            break;
        numbers.push_back(num);
    }

    int evenCount = 0, oddCount = 0;


    for (int n : numbers) {
        if (n % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    cout << "Even = " << evenCount << endl;
    cout << "Odd = " << oddCount << endl;

    return 0;
}
