#include <iostream>

int main() {
    constexpr int m = 5;
    constexpr int n = 7;

    int arr[m][n];

    std::cout << "Enter array elements (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> arr[i][j];
        }
    }

    std::cout << "\nSum of elements in each row:\n";
    for (int i = 0; i < m; ++i) {
        int rowSum = 0;
        for (int j = 0; j < n; ++j) {
            rowSum += arr[i][j];
        }
        std::cout << "Row " << i + 1 << ": " << rowSum << '\n';
    }

    return 0;
}
