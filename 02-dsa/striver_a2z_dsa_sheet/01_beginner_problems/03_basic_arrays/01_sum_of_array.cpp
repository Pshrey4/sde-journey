// Algorithm: Sum of Array Elements

// Approach:
// Traverse the array using a for loop and add each element to sum.
// Return the final sum.

// Time Complexity: O(n) (The loop visits each of the n array elements once)
// Space Complexity: O(1)

#include<bits/stdc++.h>
using namespace std;

class Solution{
public:
	int sum(int arr[], int n) {

        int sum = 0;

        for(int i=0; i<n; i++){
            sum += arr[i];
        }

        return sum;	  
	}
};