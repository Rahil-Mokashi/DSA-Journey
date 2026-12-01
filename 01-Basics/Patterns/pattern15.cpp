
/*
Problem: Print descending uppercase alphabet rows.
Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Start i at n and decrease it to zero. For each row, print
characters from 'A' through 'A'+i.

Output (for n = 15):
ABCDEFGHIJKLMNOP
ABCDEFGHIJKLMNO
ABCDEFGHIJKLMN
ABCDEFGHIJKLM
ABCDEFGHIJKL
ABCDEFGHIJK
ABCDEFGHIJ
ABCDEFGHI
ABCDEFGH
ABCDEFG
ABCDEF
ABCDE
ABCD
ABC
AB
A

Time Complexity:
O(n^2)

Space Complexity:
O(1)

Key Learning:
Decreasing the outer loop limit changes the character range printed
on each successive row.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){

    // char arr[50] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};


    int n = 15;

    for(int i = n; i >= 0 ; i--){
        for(char ch = 'A'; ch<='A'+i; ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
