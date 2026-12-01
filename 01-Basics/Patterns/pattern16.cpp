
/*
Problem: Print repeated uppercase alphabet letters by row.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For row i, keep a character ch equal to 'A'+i and print it i+1
times. Increment ch after each row.

Output (for n = 7):
A
BB
CCC
DDDD
EEEEE
FFFFFF
GGGGGGG

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
Both the character and the number of times it is printed can be
derived from the current row index.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    int n = 7;
    char ch = 'A';
    for(int i = 0; i < n ; i++){
        for(int j= 0 ;j<=i; j++){
            cout<<ch;
        }
        ch = ch + 1;
        cout<<endl;
    }
}
