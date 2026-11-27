#include <iostream>

int main() {
    constexpr int m = 3;
    constexpr int n = 4;

    int arr[m][n];

    std::cout << "Enter array elements (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> arr[i][j];
        }
    }

    int maxVal = arr[0][0];
    int maxRow = 0;
    int maxCol = 0;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (arr[i][j] > maxVal) {
                maxVal = arr[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    int linearIndex = maxRow * n + maxCol + 1; // 1-based position in row-major order

    std::cout << "\nMaximum element: " << maxVal << '\n';
    std::cout << "Position: row " << maxRow + 1 << ", column " << maxCol + 1
              << " (index #" << linearIndex << ")\n";

    return 0;
}
