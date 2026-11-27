#include <iostream>

int main() {
    constexpr int m = 6;
    constexpr int n = 4;

    int arr[m][n];

    std::cout << "Enter array elements (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> arr[i][j];
        }
    }

    std::cout << "\nNumber of even elements in each column:\n";
    for (int j = 0; j < n; ++j) {
        int evenCount = 0;
        for (int i = 0; i < m; ++i) {
            if (arr[i][j] % 2 == 0) {
                ++evenCount;
            }
        }
        std::cout << "Column " << j + 1 << ": " << evenCount << '\n';
    }

    return 0;
}
