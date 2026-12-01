
/*
Problem: Print a continuously increasing number pattern.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Keep one variable, start, and print it in every position of each
row. Increment start after every printed number.

Output (for n = 5):
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
One shared counter can continue across rows instead of resetting
it for every row.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 5;
    int start = 1;
    for(int i = 1; i <=n ; i++){
        for(int j = 1; j<=i; j++){
            cout<<start<<" ";
            start = start + 1;
        }
        cout<<endl;
    }



    return 0;
}
