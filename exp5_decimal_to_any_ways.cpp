#include <iostream>
using namespace std;

int s[50], top = -1;

int main()
{
    int n, base;
    cin >> n;

    cout << "Enter Base (2-16): ";
    cin >> base;

    while (n > 0)
    {
        s[++top] = n % base;
        n = n / base;
    }

    cout << "Result = ";

    while (top != -1)
    {
        if (s[top] < 10)
            cout << s[top];
        else
            cout << char(s[top] - 10 + 'A');   // 10=A, 11=B, ...
        top--;
    }

    return 0;
}