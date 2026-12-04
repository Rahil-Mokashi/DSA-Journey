
/*
Problem: Print n rows where row i contains the same uppercase
letter repeated i times, starting with A.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Start the row letter at A, print it i times on row i, then advance
to the next letter. The sample uses n = 7.

Output (for n = 7):
A
BB
CCC
DDDD
EEEEE
FFFFFF
GGGGGGG

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
The row number determines how many copies to print, while a
character counter advances once per row.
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
