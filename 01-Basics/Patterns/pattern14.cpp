
/*
Problem: Print rows containing progressively longer uppercase
alphabet prefixes.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For each zero-indexed row i, print characters from 'A' through
'A'+i. The sample uses n = 15, so all characters stay within A-Z.

Output (for n = 15):
A
AB
ABC
ABCD
ABCDE
ABCDEF
ABCDEFG
ABCDEFGH
ABCDEFGHI
ABCDEFGHIJ
ABCDEFGHIJK
ABCDEFGHIJKL
ABCDEFGHIJKLM
ABCDEFGHIJKLMN
ABCDEFGHIJKLMNO

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
The row index determines the final character in each prefix.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    // char arr[50] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};


    int n = 15;

    for(int i = 0; i < n; i++){
        for(char ch = 'A'; ch<='A'+ i; ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
