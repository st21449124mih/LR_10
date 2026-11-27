#include <iostream>

int main() {
    constexpr int m = 4;
    constexpr int n = 3;
    int arr[m][n];

    std::cout << "Enter array elements (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> arr[i][j];
        }
    }

    std::cout << "\nNumber of even elements in each row:\n";
    for (int i = 0; i < m; ++i) {
        int evenCount = 0;
        for (int j = 0; j < n; ++j) {
            if (arr[i][j] % 2 == 0) {
                ++evenCount;
            }
        }
        std::cout << "Row " << i + 1 << ": " << evenCount << '\n';
    }

    return 0;
}
