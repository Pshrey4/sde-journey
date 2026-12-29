// Algorithm: Count Number of Odd Digits in a Number

// Approach:
// Extract the last digit using n % 10.
// Check if the extracted digit is odd using t % 2 != 0.
// If odd, increment the counter.
// Remove the last digit by dividing n by 10.
// Repeat until n becomes 0.

// Time Complexity: O(logn) (The number is divided by 10 in each iteration, reducing one digit at a time)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOddDigit(int n) {

        int digit = 0;

        while(n != 0){

            int t = n % 10;

            if(t % 2 != 0){
                digit++;
            }

            n /= 10;

        }

        return digit;

    }
};