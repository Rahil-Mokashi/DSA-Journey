
/*
Problem: Print ascending uppercase alphabet rows.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
For row i (0-indexed), print characters from 'A' through 'A'+i.
Both the character range and the row count increase.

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

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
The character 'A'+i expression calculates both the row endpoint
and the progress of an alphabet pattern.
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
