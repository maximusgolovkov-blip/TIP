#include <iostream>
#include <vector>
using namespace std;

long long minPathCost(vector<vector<long long> > grid) {
    int m = grid.size();
    int n = grid[0].size();
    long long INF = 1000000000000000;

    vector<vector<long long> > dp(m, vector<long long>(n, INF));

    if (grid[0][0] == -1 || grid[m - 1][n - 1] == -1) {
        return -1;
    }

    dp[0][0] = grid[0][0];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == -1) {
                continue;
            }
            if (i == 0 && j == 0) {
                continue;
            }

            long long best = INF;

            if (i > 0 && dp[i - 1][j] != INF) {
                if (dp[i - 1][j] < best) {
                    best = dp[i - 1][j];
                }
            }

            if (j > 0 && dp[i][j - 1] != INF) {
                if (dp[i][j - 1] < best) {
                    best = dp[i][j - 1];
                }
            }

            if (best != INF) {
                dp[i][j] = best + grid[i][j];
            }
        }
    }

    if (dp[m - 1][n - 1] == INF) {
        return -1;
    }

    return dp[m - 1][n - 1];
}

int main() {
    int m, n;

    cout << "Введите размеры матрицы m n: ";
    cin >> m >> n;

    vector<vector<long long> > grid(m, vector<long long>(n, 0));

    cout << "Введите матрицу (-1 препятствие):" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    long long ans = minPathCost(grid);

    if (ans == -1) {
        cout << "Пути нет" << endl;
    } else {
        cout << "Минимальная стоимость пути: " << ans << endl;
    }

    return 0;
}
