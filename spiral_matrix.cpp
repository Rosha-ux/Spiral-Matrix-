#include <iostream>
using namespace std;

void spiralOrder(int matrix[][3], int rows, int cols) {

    int top    = 0;
    int bottom = rows - 1;
    int left   = 0;
    int right  = cols - 1;

    cout << "Spiral Order: ";

    while (top <= bottom && left <= right) {

        // Step 1: Go Right along the top row
        for (int i = left; i <= right; i++)
            cout << matrix[top][i] << " ";
        top++;

        // Step 2: Go Down along the right column
        for (int i = top; i <= bottom; i++)
            cout << matrix[i][right] << " ";
        right--;

        // Step 3: Go Left along the bottom row
        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                cout << matrix[bottom][i] << " ";
            bottom--;
        }

        // Step 4: Go Up along the left column
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                cout << matrix[i][left] << " ";
            left++;
        }
    }

    cout << endl;
}

int main() {

    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int rows = 3;
    int cols = 3;

    // Print original matrix
    cout << "Original Matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    cout << endl;

    spiralOrder(matrix, rows, cols);

    return 0;
}