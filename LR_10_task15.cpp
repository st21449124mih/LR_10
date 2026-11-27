#include <iostream>

int main() {
    constexpr int m = 3;
    constexpr int n = 3;

    int arr[m][n];

    std::cout << "Enter array elements (" << m << "x" << n << "):\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cin >> arr[i][j];
        }
    }

    int mainDiagSum = 0;
    int secondaryDiagSum = 0;

    for (int i = 0; i < m; ++i) {
        mainDiagSum += arr[i][i];
        secondaryDiagSum += arr[i][n - 1 - i];
    }

    int bothDiagsSum = mainDiagSum + secondaryDiagSum - arr[1][1];

    std::cout << "\nMain diagonal sum: " << mainDiagSum << '\n';
    std::cout << "Secondary diagonal sum: " << secondaryDiagSum << '\n';
    std::cout << "Total sum of both diagonals (without double-counting center): "
              << bothDiagsSum << '\n';

    return 0;
}
