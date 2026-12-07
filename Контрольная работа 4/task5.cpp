#include <iostream>
#include <vector>
using namespace std;

long long countPaths(vector<vector<int> > grid) {
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<long long> > dp(m, vector<long long>(n, 0));

    if (grid[0][0] == -1 || grid[m - 1][n - 1] == -1) {
        return 0;
    }

    for (int i = 0; i < m; i++) {
        if (grid[i][0] == -1) {
            break;
        }
        dp[i][0] = 1;
    }

    for (int j = 0; j < n; j++) {
        if (grid[0][j] == -1) {
            break;
        }
        dp[0][j] = 1;
    }

    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            if (grid[i][j] == -1) {
                continue;
            }

            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    }

    return dp[m - 1][n - 1];
}

int main() {
    int m, n;

    cout << "Введите размеры сетки m n: ";
    cin >> m >> n;

    vector<vector<int> > grid(m, vector<int>(n, 0));

    cout << "Введите сетку (-1 препятствие, 0 свободная клетка):" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    cout << "Количество путей: " << countPaths(grid) << endl;

    return 0;
}
