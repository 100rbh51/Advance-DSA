#include <iostream>
using namespace std;

int s[20], top = -1;

int main()
{
    int n;
    cin >> n;

    while (n > 0)
    {
        s[++top] = n % 8;   
        n = n / 8;
    }

    cout << "octal = ";

    while (top != -1)
    {
        cout << s[top--];   // Pop
    }

    return 0;
}