/*

    You are given an integer array nums.

    Choose exactly one pair of distinct indices i and j.
    The strength of the pair is defined as (nums[i] * nums[j]) / gcd(nums[i], nums[j])2.

    Return the maximum strength over all possible pairs.

    Example 1:

        Input: nums = [2,3,5]

        Output: 15

        Explanation:

        Choosing i = 1 and j = 2 gives strength (3 * 5) / gcd(3, 5)2 = 15 / 1 = 15, which is the maximum over all pairs.

    Example 2:

        Input: nums = [4,6,8]

        Output: 12

        Explanation:

        Choosing i = 1 and j = 2 gives strength (6 * 8) / gcd(6, 8)2 = 48 / 4 = 12, which is the maximum over all pairs.

    Example 3:

        Input: nums = [3,3]

        Output: 1

        Explanation:

        Choosing i = 0 and j = 1 gives strength (3 * 3) / gcd(3, 3)2 = 9 / 9 = 1, the maximum over all pairs.


    Constraints:

        2 <= nums.length <= 2000
        1 <= nums[i] <= 10**5

*/

// APPROACH: Use the brute force approach
// Find the gcd of two numbers and square it
// Multiply the two greatest numbers
// Compare to current greatest number
// Return the ultimum greatest number
long long maxPairStrength(vector<int>& nums) {
    int n = nums.size();
    long long maxStrength = 1;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1 ; j < n; j++) {
            long long num1 = nums[i];long long num2 = nums[j];
            // long long gcdStart = 1; long long g = 1;

            // while (gcdStart <= num1 && gcdStart <= num2 ) {
            //     if (gcdStart > num1 || gcdStart > num2) break;
            //     if (num1 % gcdStart == 0 && num2 % gcdStart == 0 ) {
            //         g = gcdStart;
            //     }
            //     gcdStart++;
            // }
            long long g = gcd(num1, num2);
            long long currStrength = (num1 * num2) / (g * g);
            if (currStrength > maxStrength) maxStrength = currStrength;
        }
    }


    return maxStrength;

}





