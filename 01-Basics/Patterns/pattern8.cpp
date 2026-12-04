/*
Problem: Print an inverted centered star pyramid with n rows.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each zero-indexed row i, print i leading spaces, 2*(n-i)-1
stars, and i trailing spaces.

Output (for n = 4):
*******
 *****
  ***
   *

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
As the row index increases, the number of spaces increases while
the number of stars decreases by two.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 4;

    for(int i = 0; i<n; i++){

        // Leading spaces
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        // Decreasing odd number of stars
        for(int j=0; j<2*(n-i)-1; j++){
            cout<<"*";
        }

        // Trailing spaces
        for(int j=0; j<i; j++){
            cout<<" ";
        }

        cout<<endl;
    }


    return 0;
}
