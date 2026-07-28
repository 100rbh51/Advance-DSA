#include <iostream>
using namespace std;

int s[20], top = -1;

int main()
{
    int n;
    cin >> n;

    while (n > 0)
    {
        s[++top] = n % 2;   
        n = n / 2;
    }

    cout << "Binary = ";

    while (top != -1)
    {
        cout << s[top--];   
    }

    return 0;
}