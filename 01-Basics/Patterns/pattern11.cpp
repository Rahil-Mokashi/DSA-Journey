
/*
Problem: Print a triangular pattern of alternating 0s and 1s.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Start odd-numbered rows with 1 and even-numbered rows with 0.
Flip the value after printing each position.

Output (for n = 6):
1
01
101
0101
10101
010101

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
Row parity determines the first value; each following value is
the opposite of the one before it.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 6;
    int start = 1;
    for(int i = 1; i<=n; i++){
        if(i % 2 == 0) start = 0;
        else start = 1;
        for(int j=1; j<=i; j++){
            cout<<start;
            start = 1 - start;
        }
        cout<<endl;


    }


    return 0;
}
