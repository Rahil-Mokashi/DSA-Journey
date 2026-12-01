
/*
Problem: Print an alternating 0-1 triangular pattern.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Set the starting value to 1 for odd rows and 0 for even rows.
Alternate the value after printing each position in the row.

Output (for n = 6):
1
01
101
0101
10101
010101

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
The first value of each row depends on row parity, and every
following value is the opposite of the previous value.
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
