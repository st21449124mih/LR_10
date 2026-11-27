#include <iostream>

int main() {
    constexpr int m = 4;
    constexpr int n = 7;

    int arr[m][n];

    std::cout << "Enter array elements (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> arr[i][j];
        }
    }

    int minVal = arr[0][0];
    int minRow = 0;
    int minCol = 0;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (arr[i][j] < minVal) {
                minVal = arr[i][j];
                minRow = i;
                minCol = j;
            }
        }
    }

    int linearIndex = minRow * n + minCol + 1; // 1-based position in row-major order

    std::cout << "\nMinimum element: " << minVal << '\n';
    std::cout << "Position: row " << minRow + 1 << ", column " << minCol + 1
              << " (index #" << linearIndex << ")\n";

    return 0;
}
