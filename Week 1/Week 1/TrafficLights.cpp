#include <iostream>
#include <set>
using namespace std;

int main() {
    int x, n;
    cin >> x >> n;

    set<int> pos;
    multiset<int> lengths;

    pos.insert(0);
    pos.insert(x);

    lengths.insert(x);

    for (int i = 0; i < n; i++) {
        int p;
        cin >> p;

        auto it = pos.upper_bound(p);

        int r = *it;
        int l = *prev(it);

        lengths.erase(lengths.find(r - l));

        lengths.insert(p - l);
        lengths.insert(r - p);

        pos.insert(p);

        cout << *lengths.rbegin() << ' ';
    }

    cout << '\n';
}
