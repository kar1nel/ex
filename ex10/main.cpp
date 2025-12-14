#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    cout << "Введіть кількість рядків (m): ";
    cin >> m;
    cout << "Введіть кількість стовпців (n): ";
    cin >> n;

    vector<vector<int>> spiral(m, vector<int>(n));

    int left = 0, right = n - 1, top = 0, bottom = m - 1;
    int num = 1;

    while (left <= right && top <= bottom) {
        for (int i = left; i <= right; i++) {
            spiral[top][i] = num++;
        }
        top++;

        for (int i = top; i <= bottom; i++) {
            spiral[i][right] = num++;
        }
        right--;

        if (top <= bottom) {
            for (int i = right; i >= left; i--) {
                spiral[bottom][i] = num++;
            }
            bottom--;
        }

        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                spiral[i][left] = num++;
            }
            left++;
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << spiral[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
