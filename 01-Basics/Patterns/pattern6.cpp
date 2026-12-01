/*
Problem: Print decreasing rows of ascending numbers.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each row i (1-indexed), print numbers from 1 to n-i+1.
The row width decreases by one until only 1 is printed.

Output (for n = 6):
123456
12345
1234
123
12
1

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
The inner loop bound n-i+1 connects the pattern width to the
current row index. This is useful for loops where the range
decreases as the row number increases.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 6;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i+1; j++){
            cout<<j;
        }
        cout << endl;
    }


    return 0;
}
