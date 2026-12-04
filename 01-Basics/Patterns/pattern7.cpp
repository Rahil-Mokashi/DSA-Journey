/*
Problem: Print a centered star pyramid with n rows.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each zero-indexed row i, print n-i-1 leading spaces followed
by 2*i+1 stars. The program also prints the same number of trailing
spaces.

Output (for n = 5):
    *
   ***
  *****
 *******
*********

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
Each row combines a decreasing number of spaces with an increasing
odd number of stars.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 5;

    for(int i = 0; i<n; i++){

        //space (n-i-1)
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        //star(2*i+1)
        for(int j=0; j<2*i+1; j++){
            cout<<"*";
        }

        //space

        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }

        cout<<endl;
    }


    return 0;
}
