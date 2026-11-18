/*

    You are given an integer array nums consisting only of 0, 1, and 2.

    A pair of indices (i, j) is called valid if nums[i] == 1 and nums[j] == 2.

    Return the minimum absolute difference between i and j among all valid pairs.
    If no valid pair exists, return -1.

    The absolute difference between indices i and j is defined as abs(i - j).


    Example 1:

        Input: nums = [1,0,0,2,0,1]

        Output: 2

        Explanation:

        The valid pairs are:

        (0, 3) which has absolute difference of abs(0 - 3) = 3.
        (5, 3) which has absolute difference of abs(5 - 3) = 2.
        Thus, the answer is 2.

    Example 2:

        Input: nums = [1,0,1,0]

        Output: -1

        Explanation:

        There are no valid pairs in the array, thus the answer is -1.

    Constraints:

        1 <= nums.length <= 100
        0 <= nums[i] <= 2

*/

// Create a variable to store the min abs difference
// Set min difference to be 100 which is nums length
// Create a variable to store the index of nums[i] == 1 (ones)
// Create a variable to store the index of nums[i] == 2 (twos)
// Loop for each index in nums:
//        -  If nums[i] == 1 or nums[i] == 2 calculate the min abs difference
// Return the min abs difference or -1 if none is found
int minAbsoluteDifference(vector<int>& nums) {
    int minAbsDiff = 100;
    int ones = -1; int twos = -1;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        if (nums[i] == 1) ones = i;
        if (nums[i] == 2) twos = i;
        if (ones != - 1 && twos != -1 ) {
            minAbsDiff = min(minAbsDiff, abs(ones - twos));
        }
    }
    return minAbsDiff == 100 ? -1 : minAbsDiff;
}
