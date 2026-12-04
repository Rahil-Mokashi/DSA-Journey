
/*
Problem: Print a symmetric number pattern with an ascending
sequence on the left and its reverse on the right.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each row i, print 1 through i, then 2*(n-i) spaces, then i
through 1. The sample uses single-digit values so the spacing
aligns as intended.

Output (for n = 9):
1                1
12              21
123            321
1234          4321
12345        54321
123456      654321
1234567    7654321
12345678  87654321
12345678987654321

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
Two number sequences separated by a row-dependent gap create the
left-right symmetry.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 9;

    for(int i = 1; i<=n ; i++){

        for(int j = 1 ; j<=i ; j++){
            cout<<j;
        }

        for(int j = 1; j <= 2*(n-i); j++){
            cout<<" ";
        }

        for(int j = i; j>=1; j--){
            cout<<j;


        }
        cout<<endl;
    }



    return 0;
}
