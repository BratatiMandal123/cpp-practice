
#include <iostream>
#include <vector>
using namespace std;

// Find the row containing maximum element
// in the given column
int maxRow(vector<vector<int>>& mat, int col) {

    int n = mat.size();

    int maxRowIndex = 0;

    for (int i = 1; i < n; i++) {

        if (mat[i][col] > mat[maxRowIndex][col]) {
            maxRowIndex = i;
        }
    }

    return maxRowIndex;
}

vector<int> findPeakGrid(vector<vector<int>>& mat) {

    int n = mat.size();
    int m = mat[0].size();

    int low = 0;
    int high = m - 1;

    while (low <= high) {

        int mid = low + (high - low) / 2;

        // Find maximum element in middle column
        int row = maxRow(mat, mid);

        int left = (mid - 1 >= 0)
                   ? mat[row][mid - 1] : -1;

        int right = (mid + 1 < m)
                    ? mat[row][mid + 1] : -1;

        // Check whether current element is a peak
        if (mat[row][mid] > left &&
            mat[row][mid] > right) {

            return {row, mid};
        }

        // Right neighbour is greater
        else if (mat[row][mid] < right) {

            low = mid + 1;
        }

        // Left neighbour is greater
        else {

            high = mid - 1;
        }
    }

    return {-1, -1};
}

int main() {

    int n, m;

    cout << "Enter rows and columns: ";
    cin >> n >> m;

    vector<vector<int>> mat(n, vector<int>(m));

    cout << "Enter matrix elements:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }

    vector<int> ans = findPeakGrid(mat);

    cout << "Peak element position: ["
         << ans[0] << ", " << ans[1] << "]" << endl;

    cout << "Peak element: "
         << mat[ans[0]][ans[1]] << endl;

    return 0;
}
