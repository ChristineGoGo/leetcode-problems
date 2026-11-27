/*
    You are given an integer array nums.

    An element nums[i] is considered valid if it satisfies at least one of the following conditions:

        - It is strictly greater than every element to its left.
        - It is strictly greater than every element to its right.
        - The first and last elements are always valid.

    Return an array of all valid elements in the same order as they appear in nums.


    Example 1:

        Input: nums = [1,2,4,2,3,2]

        Output: [1,2,4,3,2]

        Explanation:

        nums[0] and nums[5] are always valid.
        nums[1] and nums[2] are strictly greater than every element to their left.
        nums[4] is strictly greater than every element to its right.
        Thus, the answer is [1, 2, 4, 3, 2].

    Example 2:

        Input: nums = [5,5,5,5]

        Output: [5,5]

        Explanation:

        The first and last elements are always valid.
        No other elements are strictly greater than all elements to their left or to their right.
        Thus, the answer is [5, 5].

    Example 3:

        Input: nums = [1]

        Output: [1]

        Explanation:

        Since there is only one element, it is always valid. Thus, the answer is [1].
*/


// APPROACH: Use a for loop along with
// left and right pointers
vector<int> findValidElements(vector<int>& nums) {
    vector<int> res;
    int n = nums.size();
    res.push_back(nums[0]);

    if (n == 2) {
        res.push_back(nums[n - 1]);
    }
    if (n == 1 || n == 2) return res;

    for (int i = 1; i < n - 1; i++) {
        int left = 0; int right = i + 1;
        int curr = nums[i];
        bool lHigher = true; bool rHigher = true;
        // check left side
        while(left < i) {
            if (nums[left] >= curr) {
                lHigher = false;
                break;
            }
            left++;
        }

        // check right side
        while(right < n) {
            if (nums[right] >= curr){
                rHigher = false;
                break;
            }
            right++;
        }

        // add valid items to vector
        if (lHigher || rHigher) {
            res.push_back(curr);
        }

    }

    res.push_back(nums[n -1]);

    return res;

}

