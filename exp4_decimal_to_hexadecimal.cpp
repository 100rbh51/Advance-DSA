#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int s[100], top = -1;
int main()
{
    int n;
    cin >> n;

    while (n > 0)
    {
        s[++top] = n % 16;   
        n = n / 16;
    }
       if(s[top] == 10)
    cout << 'A';
else if(s[top] == 11)
    cout << 'B';
else if(s[top] == 12)
    cout << 'C';
else if(s[top] == 13)
    cout << 'D';
else if(s[top] == 14)
    cout << 'E';
else if(s[top] == 15)
    cout << 'F';
else
    cout << s[top];
top--;

    cout << "hexadecimal = ";

    while (top != -1)
    {
        cout << s[top--];   // Pop
    }

    return 0;
}

