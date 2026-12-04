/*
    You are given an integer array nums.

    You start with an empty array ans. Repeat the following operation until nums is empty:

        - Identify all distinct values currently present in nums.
        - Remove one occurrence of every distinct value currently in nums,
         and append those values to ans in ascending order.

    Return the array ans.


    Example 1:

        Input: nums = [3,1,3,2,1,3]

        Output: [1,2,3,1,3,3]

        Explanation:

        Operation	Appended to ans	nums after	ans after
        1	1, 2, 3	[3, 1, 3]	[1, 2, 3]
        2	1, 3	[3]	[1, 2, 3, 1, 3]
        3	3	[]	[1, 2, 3, 1, 3, 3]
        nums is now empty, so the answer is [1, 2, 3, 1, 3, 3].

    Example 2:

        Input: nums = [7,7,4,4,4]

        Output: [4,7,4,7,4]

        Explanation:

        Operation	Appended to ans	nums after	ans after
        1	4, 7	[7, 4, 4]	[4, 7]
        2	4, 7	[4]	[4, 7, 4, 7]
        3	4	[]	[4, 7, 4, 7, 4]
        nums is now empty, so the answer is [4, 7, 4, 7, 4].


    Constraints:

        1 <= nums.length <= 100
        1 <= nums[i] <= 100

*/


// APPROACH: Use a set to store all the distinct values
// For every element stored in ans keep track of the element
// with a variable called zeros. Instead of deleting the
// occurence of distinct element in nums replace the element
// with a zero. Continue simulation till the 0 count is equal
// to the size of nums
vector<int> rearrangeArray(vector<int>& nums) {
    int zeros = 0; int n = nums.size();
    vector<int> ans(0,n);

    while (zeros < n) {
        set<int> distincts;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                distincts.insert(nums[i]);
            }
        }

        for (int num: distincts){
            // cout << "current set number: " << num << " ";
            ans.push_back(num);
            for (int j = 0; j < n; j++) {
                if (nums[j] == num) {
                    // cout << "number removed: " << nums[j] << "\n";
                    nums[j] = 0;
                    zeros++;
                    break;
                }
            }
        }
        // cout << "******************** \n";
    }

    return ans;
}











