vector<int> countDistinctInSubmatrix(
    int N,
    vector<vector<int>>& A,
    int Q,
    vector<vector<int>>& queries
) {
    vector<vector<vector<int>>> pref(
        11,
        vector<vector<int>>(
            N + 1, vector<int>(N + 1, 0)
        )
    );

    for (int v = 1; v <= 10; v++) {
        for (int i = 1; i <= N; i++) {
            for (int j = 1; j <= N; j++) {
                pref[v][i][j] =
                    pref[v][i - 1][j] +
                    pref[v][i][j - 1] -
                    pref[v][i - 1][j - 1] +
                    (A[i - 1][j - 1] == v);
            }
        }
    }

    vector<int> ans;
    ans.reserve(Q);

    for (auto& q : queries) {
        int x1 = q[0], y1 = q[1];
        int x2 = q[2], y2 = q[3];

        int distinct = 0;

        for (int v = 1; v <= 10; v++) {
            int count =
                pref[v][x2][y2]
                - pref[v][x1 - 1][y2]
                - pref[v][x2][y1 - 1]
                + pref[v][x1 - 1][y1 - 1];

            if (count > 0)
                distinct++;
        }

        ans.push_back(distinct);
    }

    return ans;
}