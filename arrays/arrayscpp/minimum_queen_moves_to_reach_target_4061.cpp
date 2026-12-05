/*
    There is an 8 x 8 empty chessboard with 1-indexed rows and columns.

    You are given an array source = [sr, sc] representing the starting position of a queen,
    and an array target = [tr, tc] representing the target position.

    In one move, the queen travels one or more squares along a single row, column, or diagonal,
    staying within the board.

    Return the minimum number of moves for the queen to land exactly on target.


    Example 1:

        Input:
        vector<int> source = {8, 1};
        vector<int> target = {1, 8};


        Output: 1

        Explanation:
        ​​​​​A single diagonal move takes the queen straight from (8, 1) to (1, 8).

    Example 2:

        Input:
        vector<int> source = {4, 2};
        vector<int> target = {1, 3};


        Output: 2

        Explanation:

        The queen moves from (4, 2) to (4, 3), then from (4, 3) to (1, 3), reaching the target in 2 moves.

    Example 3:

        Input:
        vector<int> source = {1, 1};
        vector<int> target = {1, 1};


        Output: 0

        Explanation:

        The queen is already at the target position, so no moves are needed.


    Constraints:​​​​​​​

        source == [sr, sc]
        target == [tr, tc]
        1 <= sr, sc, tr, tc <= 8

*/

// APPROACH: Check whether source/target is the same
// Return 0 if they are the same
// Return 1 if the squares share a row,column or diagonal
// Return 2 otherwise
int minQueenMoves(vector<int>& source, vector<int>& target) {
    // same x coordinate
    bool xIsSame = source[0] == target[0];
    // same y coordinate
    bool yIsSame = source[1] == target[1];

    // source and target are the same return 0
    if (xIsSame && yIsSame) return 0;

    // share a row or column
    if (xIsSame || yIsSame) return 1;

    // share a diagonal
    if(abs(target[0] - source[0]) == abs(target[1] - source[1])) {
        return 1;
    }

    return 2;

}



