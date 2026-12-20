/*
    You are given an integer n, a 2D integer array grid of size n x n,
    and two integer arrays rowShift and colShift, each of length n, where:

        - rowShift[i] represents the number of positions to cyclically shift the ith row of grid to the left.
        - colShift[j] represents the number of positions to cyclically shift the jth column of grid upward.

    First, cyclically shift each row according to rowShift, then cyclically shift each column
    of the resulting grid according to colShift.

    Return the resulting grid after performing all the shifts.

    A cyclic left shift of a row by k positions moves the element at column j
    to column (j - k + n) % n. All other rows remain unchanged.

    A cyclic upward shift of a column by k positions moves the element at row i
    to row (i - k + n) % n. All other columns remain unchanged.


    Example 1:

        Input: n = 2, grid = [[1,2],[3,4]], rowShift = [1,0], colShift = [0,1]

        Output: [[2,4],[3,1]]




    Example 2:

        Input: n = 3, grid = [[1,2,3],[4,5,6],[7,8,9]], rowShift = [1,2,0], colShift = [2,2,1]

        Output: [[7,8,5],[2,3,9],[6,4,1]]

    Constraints:

        1 <= n == grid.length == grid[i].length <= 10
        1 <= grid[i][j] <= 100
        rowShift.length == colShift.length == n
        0 <= rowShift[i], colShift[i] < n

*/

// APPROACH: Create temporary vector to store the
//  row shift
// Perform the row  shift
// Perform the column shift
// Return the result
vector<vector<int>> cyclicShift(int n, vector<vector<int>>& grid, vector<int>& rowShift, vector<int>& colShift) {
    vector<vector<int>> temp(n,  vector<int>(n, 0));

    // shift the columns
    for (int i = 0; i < n; i++) {
        int cRow = rowShift[i];

        for (int j = 0; j < n; j++) {
            temp[i][(j - cRow + n) % n] = grid[i][j];
            // temp[i][j] = grid[i][(j + cRow) % n];
        }
    }

    // shift the rows
    for (int j = 0; j < n; j++) {
        int cCol = colShift[j];

        for (int i = 0; i < n; i++) {
            grid[(i - cCol + n) % n][j] = temp[i][j];
        }
    }

    return grid;


}

