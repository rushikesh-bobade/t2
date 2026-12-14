#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> L(N + 1), R(N + 1);
        vector<int> diff(N + 2, 0);

        // Read ranges and build difference array
        for (int i = 1; i <= N; i++) {
            cin >> L[i] >> R[i];

            diff[L[i]]++;
            diff[R[i] + 1]--;
        }

        // Calculate number of ranges covering each person
        vector<int> cnt(N + 1);

        int current = 0;

        for (int i = 1; i <= N; i++) {
            current += diff[i];
            cnt[i] = current;
        }

        // Find possible thieves
        vector<int> ans;

        for (int i = 1; i <= N; i++) {

            // All other N-1 people must include i
            // Person i must not include themselves
            if (cnt[i] == N - 1 &&
                !(L[i] <= i && i <= R[i])) {

                ans.push_back(i);
            }
        }

        cout << ans.size() << '\n';

        for (int x : ans) {
            cout << x << '\n';
        }
    }

    return 0;
}