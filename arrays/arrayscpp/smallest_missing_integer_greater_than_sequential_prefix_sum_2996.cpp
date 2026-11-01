/*


    Note: The updated title is "Smallest Missing Integer Greater Than or Equal to Sequential Prefix Sum".

    You are given a 0-indexed array of integers nums.

    A prefix nums[0..i] is sequential if, for all 1 <= j <= i, nums[j] = nums[j - 1] + 1. In particular,
    the prefix consisting only of nums[0] is sequential.

    Return the smallest integer x missing from nums such that x is greater than or equal to the sum
    of the longest sequential prefix.


    Example 1:

        Input: nums = [1,2,3,2,5]
        Output: 6
        Explanation: The longest sequential prefix of nums is [1,2,3] with a sum of 6.
        6 is not in the array, therefore 6 is the smallest missing integer greater than
        or equal to the sum of the longest sequential prefix.

    Example 2:

        Input: nums = [3,4,5,1,12,14,13]
        Output: 15
        Explanation: The longest sequential prefix of nums is [3,4,5] with a sum of 12. 12,
        13, and 14 belong to the array while 15 does not. Therefore 15 is the smallest missing
        integer greater than or equal to the sum of the longest sequential prefix.


    Constraints:

        1 <= nums.length <= 50
        1 <= nums[i] <= 50

*/

// APPROACH: Create n to store the size of nums
// Create a set to store nums in ascending order
// Create variable to store the sum of the longest
// sequential prefix called total
//  Find the longest sequential prefix sum
//  Find the smallest integer x missing from nums
// according to the specifications
// Return the total
int missingInteger(vector<int>& nums) {
    int n = nums.size(); int total = nums[0];
    set<int> s;

    // populate the set
    for (int num: nums) {
        s.insert(num);
    }

    // find the sum of longest sequential prefix
    for (int i = 1; i < n; i++) {
        if (nums[i] == nums[i - 1] + 1) {
            total += nums[i];
        } else {
            break;
        }
    }

    // find the smallest missing integer
    while (s.contains(total)) {
        total++;
    }

    return total;

}


