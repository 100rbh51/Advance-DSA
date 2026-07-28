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

    cout << "Reversed String: ";


    while (top != -1)
    {
        cout << s[top--];
    }

    return 0;
}