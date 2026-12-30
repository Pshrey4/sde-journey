// Algorithm: Count of Prime Numbers till N

// Approach:
// Iterate through every number from 2 to n.
// Check whether each number has any divisor from 2 to sqrt(i).
// If a divisor is found, stop checking that number.
// If no divisor is found, increment the prime count.
// Return the total count.

// Time Complexity: O(n√n) (For each number from 2 to n, potential divisors are checked up to its square root)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int primeUptoN(int n) {

        int count = 0;

        for(int i=2; i<=n; i++){
            int divisor = 0;

            for(int j=2; j<=sqrt(i); j++){

                if(i % j == 0){
                    divisor++;
                    break;
                }

            }

            if(divisor == 0){
                count++;
            }
        }

        return count;
    }
};