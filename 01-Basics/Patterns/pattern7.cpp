/*
Problem: Print a centered star pyramid of height n.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each row i (0-indexed), print n-i-1 leading spaces, then
2*i+1 stars. The same trailing spaces are printed for symmetry.

Output (for n = 5):
    *
   ***
  *****
 *******
*********

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
Each row is a combination of two patterns: decreasing spaces and
increasing odd numbers of stars. Relating both formulas to the
current row index makes the pyramid easy to construct.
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
