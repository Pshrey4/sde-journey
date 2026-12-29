// Algorithm: Check if the Number is Armstrong  

// Approach:
// Count the number of digits in the given number.
// Extract each digit and raise it to the power of the total digit count.
// Add these powered digits to sum.
// Compare sum with the original number and return the result.

// Time Complexity: O(log n) (The number of digits determines the iterations in both loops) 
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isArmstrong(int n) {

        int num = n;
        
        int digit = 0;

        do{
            digit++;

            num /= 10;
        } while(num != 0);

        int ogNum = n;

        int sum = 0;

        while(n != 0){
            int t = n % 10;

            sum += pow(t, digit);

            n /= 10;
        }

        if(ogNum == sum){
            return true;
        }

        return false;
    }
};