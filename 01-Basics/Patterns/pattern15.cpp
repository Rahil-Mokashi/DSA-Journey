
/*
Problem: Print alphabet-prefix rows whose lengths decrease from
n+1 characters to one character.

Platform: Striver's A2Z DSA Course
Problem Link: https://takeuforward.org/strivers-a2z-dsa-course/must-do-pattern-problems-before-starting-dsa/

Approach:
Count the outer-loop index down from n to 0. For each row, print
the characters from 'A' through 'A'+i. The sample uses n = 15,
which keeps the output within A-Z.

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

Time Complexity: O(n^2)
Space Complexity: O(1)

Key Learning:
Reducing the character endpoint by one on each row produces the
descending row lengths.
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
