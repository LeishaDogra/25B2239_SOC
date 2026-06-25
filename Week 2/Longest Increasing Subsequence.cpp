#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> numbers(n);

    for (int& value : numbers) {
        cin >> value;
    }

    vector<int> lisTail;

    for (int value : numbers) {
        auto position =
            lower_bound(lisTail.begin(), lisTail.end(), value);

        if (position == lisTail.end()) {
            lisTail.push_back(value);
        } else {
            *position = value;
        }
    }

    cout << lisTail.size() << '\n';
}