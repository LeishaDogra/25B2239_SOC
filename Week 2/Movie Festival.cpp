#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int, int>> movies;

    for (int i = 0; i < n; i++) {
        int startTime, endTime;
        cin >> startTime >> endTime;

        movies.push_back({endTime, startTime});
    }

    sort(movies.begin(), movies.end());

    int watched = 0;
    int currentEndTime = 0;

    for (auto [endTime, startTime] : movies) {
        if (startTime >= currentEndTime) {
            watched++;
            currentEndTime = endTime;
        }
    }

    cout << watched << '\n';
}