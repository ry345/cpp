#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, c;
    cin >> n >> c;
    vector<int> barn(n + 1, 0);
    for (int i = 1; i <= c; i++) {
        int a;
        cin >> a;
        barn[a] = i;
    }

    int smallest_distance = INT_MAX;
    int prev_cow = 0, prev_pos = 0;
    int ans1 = 0, ans2 = 0;
    bool found_first = false;

    for (int i = 1; i <= n; i++) {
        if (barn[i] != 0) {
            if (!found_first) {
                found_first = true;
            } else {
                int dist = i - prev_pos;
                if (dist < smallest_distance) {
                    smallest_distance = dist;
                    ans1 = min(prev_cow, barn[i]);
                    ans2 = max(prev_cow, barn[i]);
                }
            }
            // Always update the previous cow to the current one
            prev_cow = barn[i];
            prev_pos = i;
        }
    }

    cout << ans1 << ' ' << ans2;
    return 0;
}
