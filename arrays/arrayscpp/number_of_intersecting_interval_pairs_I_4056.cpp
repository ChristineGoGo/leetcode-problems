/*

    You are given a 2D integer array intervals of n elements,
    where intervals[i] = [starti, endi] represents the closed interval from starti to endi.

    Return the number of pairs of indices (i, j) such that 0 <= i < j < n and intervals[i] and intervals[j] intersect.

    Two intervals intersect if they have at least one point in common, including when they only share an endpoint.


    Example 1:

        Input: intervals = [[1,2],[2,3],[3,4]]

        Output: 2

        Explanation:

        There are 2 intersecting interval pairs:

        Intervals [1, 2] and [2, 3] intersect at the point 2.
        Intervals [2, 3] and [3, 4] intersect at the point 3.

    Example 2:

        Input: intervals = [[1,5],[2,4],[3,6]]

        Output: 3

        Explanation:

        There are 3 intersecting interval pairs:

        The intersection of [1, 5] and [2, 4] is [2, 4].
        The intersection of [1, 5] and [3, 6] is [3, 5].
        The intersection of [2, 4] and [3, 6] is [3, 4].

    Example 3:

        Input: intervals = [[1,2],[3,4],[5,6]]

        Output: 0

        Explanation:

        There are no intersecting interval pairs. Hence, the answer is 0.

    

    Constraints:

        2 <= n == intervals.length <= 100
        intervals[i] = [starti, endi]
        0 <= starti <= endi <= 100


*/

// APPROACH: Create a variable to store the result
// set n variable to be length of intervals
// Loop for each item(start, end) in interval[i]
// at index i
// Loop for each item(start, end) in interval[j] at index j (j = i + 1, until n)
//  - if the maximum of starti and startj <= min endi and endj add 1 to result
// return result
int countIntersectingIntervals(vector<vector<int>>& intervals) {
    int result = 0;
    int n = intervals.size();

    for (int i = 0; i < n; i++) {
        vector<int> curr = intervals[i];
        int start1 = curr[0]; int end1 = curr[1];
        
        for (int j = i + 1; j < n; j++) {
            bool isIntersect = false;
            int start2 = intervals[j][0]; int end2 = intervals[j][1];
            if (max(start1, start2) <= min(end1, end2)) {
                result++;
            }
            
        }
    }

    return result;
    
}



