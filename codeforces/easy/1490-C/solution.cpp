#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    vector<long long> cubes;

    // Generate cubes
    for (long long i = 1; i <= 10000; i++) {
        cubes.push_back(i * i * i);
    }

    while (t--) {
        long long x;
        cin >> x;

        int l = 0;
        int r = cubes.size() - 1;

        bool found = false;

        while (l <= r) {
            long long sum = cubes[l] + cubes[r];

            if (sum == x) {
                found = true;
                break;
            }
            else if (sum < x) {
                l++;
            }
            else {
                r--;
            }
        }

        cout << (found ? "YES" : "NO") << '\n';
    }

    return 0;
}