// Algorithm: Palindrome Number

// Approach:
// Store the original number in a temporary variable.
// Reverse the number by extracting its last digit using n % 10.
// Append each extracted digit to the reversed number.
// Remove the last digit by dividing the number by 10.
// Compare the reversed number with the original number.
// If both are equal, return true; otherwise, return false.

// Time Complexity: O(log n) (The number is divided by 10 in each iteration, reducing one digit at a time)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(int n) {

        int num = n;

        int reverse = 0;

        while(num != 0){
            int t = num % 10;

            reverse = (reverse * 10) + t;

            num /= 10;
        }

        if(n == reverse){
            return true;
        }

        return false;
    }
};