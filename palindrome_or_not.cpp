#include <iostream>
using namespace std;

char s[100];
int top = -1;

int main()
{
    char str[100];
    int i = 0;

    cout << "Enter a string: ";
    cin >> str;

    while (str[i] != '\0')
    {
        s[++top] = str[i];
        i++;
    }

    i = 0;
    while (str[i] != '\0')
    {
        if (str[i] != s[top--])
        {
            cout << "Not Palindrome";
            return 0;
        }
        i++;
    }

    cout << "Palindrome";

    return 0;
}