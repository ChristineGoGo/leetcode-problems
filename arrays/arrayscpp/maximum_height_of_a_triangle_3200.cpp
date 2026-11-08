/*
        You are given two integers red and blue representing the count of red and
        blue colored balls. You have to arrange these balls to form a triangle such
        that the 1st row will have 1 ball, the 2nd row will have 2 balls, the 3rd row will have
        3 balls, and so on.

        All the balls in a particular row should be the same color,
        and adjacent rows should have different colors.

        Return the maximum height of the triangle that can be achieved.


        Example 1:

            Input: red = 2, blue = 4

            Output: 3

        Example 2:

            Input: red = 2, blue = 1

            Output: 2

        Example 3:

            Input: red = 1, blue = 1

            Output: 1

        Example 4:

            Input: red = 10, blue = 1

            Output: 2

        Constraints:

            1 <= red, blue <= 100
*/

// APPROACH: Create a triangle with red at the
// top of triangle 
// Create a triangle with blue at the top
// of the triangle 
// Return the maximum betweeen the blue top triangle
// and the red top
int maxHeightOfTriangle(int red, int blue) {
    int currentTotal = 1;
    int max1 = 0; int max2 = 0;

    int startBlue = blue; int endRed = red;
    int startRed = red; int endBlue = blue;
    // start with blue at top
    while( startBlue + endRed >= currentTotal ) {
        if(startBlue < currentTotal) break;
        startBlue -= currentTotal;
        max1++;
        currentTotal++;

        if(endRed < currentTotal) break;
        endRed -= currentTotal;
        currentTotal++;
        max1++;
    }


    // start with red at top
    currentTotal = 1;
    while( startRed + endBlue >= currentTotal ) {
        if(startRed < currentTotal) break;
        startRed -= currentTotal;
        max2++;
        currentTotal++;

        if(endBlue < currentTotal) break;
        endBlue -= currentTotal;
        currentTotal++;
        max2++;
    }

    return max1 > max2 ? max1 : max2;
}
