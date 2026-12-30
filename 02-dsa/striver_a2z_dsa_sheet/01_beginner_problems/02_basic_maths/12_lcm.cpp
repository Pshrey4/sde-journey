// Algorithm: LCM of Two Numbers

// Approach:
// Find the larger of the two numbers.
// Generate its multiples one by one.
// Check whether each multiple is divisible by both numbers.
// Return the first multiple that satisfies both conditions.

// Time Complexity: O(n) 
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int LCM(int n1,int n2) {

        int maxN = max(n1, n2);

        int LCM = 1;

        int i = 1;

        while(true){
            int multiple = maxN * i;

            if(multiple % n1 == 0 and multiple % n2 == 0){
                LCM = multiple;

                break;
            }

            i++;
        }

        return LCM;
    }
};