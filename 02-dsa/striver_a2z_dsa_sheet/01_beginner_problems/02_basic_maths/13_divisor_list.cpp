// Algorithm: Divisors of a Number

// Approach:
// Iterate from 1 to n and check whether each number divides n completely.
// If it does, add it to the divisorList.
// Return the list of divisors.

// Time Complexity: O(n) (The loop checks every number from 1 to n for divisibility)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> divisors(int n) {

        vector<int> divisorList;

        for(int i=1; i<=n; i++){

            if(n % i == 0){
                divisorList.push_back(i);
            }

        }

        return divisorList;
    }
};