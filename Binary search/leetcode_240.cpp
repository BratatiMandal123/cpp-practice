

#include <iostream>
#include <vector>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {

    int n = matrix.size();
    int m = matrix[0].size();

    // Start from top-right corner
    int row = 0;
    int col = m - 1;

    while (row < n && col >= 0) {

        int current = matrix[row][col];

        if (current == target) {
            return true;
        }

        else if (current > target) {
            // Current element is greater
            // Move left to find smaller element
            col--;
        }

        else {
            // Current element is smaller
            // Move down to find larger element
            row++;
        }
    }

    return false;
}

int main() {

    int n, m;

    cout << "Enter rows and columns: ";
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m));

    cout << "Enter matrix elements:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    int target;

    cout << "Enter target: ";
    cin >> target;

    if (searchMatrix(matrix, target)) {
        cout << "Target found";
    }
    else {
        cout << "Target not found";
    }

    return 0;
}
