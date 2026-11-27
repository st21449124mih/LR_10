#include <iostream>

int main() {
    constexpr int m = 4;
    constexpr int n = 6;

    int arr[m][n];

    std::cout << "Enter array elements (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> arr[i][j];
        }
    }

    std::cout << "\nSum of elements in each column:\n";
    for (int j = 0; j < n; ++j) {
        int colSum = 0;
        for (int i = 0; i < m; ++i) {
            colSum += arr[i][j];
        }
        std::cout << "Column " << j + 1 << ": " << colSum << '\n';
    }

    return 0;
}
