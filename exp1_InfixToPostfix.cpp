#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Function to return precedence
int prec(char ch)
{
    if (ch == '+' || ch == '-')
        return 1;
    if (ch == '*' || ch == '/')
        return 2;
    return 0;
}

// Function to convert Infix to Postfix
string infixToPostfix(string s)
{
    stack<char> st;
    string ans = "";

    for (char ch : s)
    {
        if (isalnum(ch))
            ans += ch;

        else if (ch == '(')
            st.push(ch);

        else if (ch == ')')
        {
            while (st.top() != '(')
            {
                ans += st.top();
                st.pop();
            }
            st.pop();
        }

        else
        {
            while (!st.empty() && prec(st.top()) >= prec(ch))
            {
                ans += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    while (!st.empty())
    {
        ans += st.top();
        st.pop();
    }

    return ans;
}

// Function to evaluate Postfix
int evaluate(string s)
{
    stack<int> st;

    for (char ch : s)
    {
        if (isdigit(ch))
        {
            st.push(ch - '0');
        }
        else
        {
            int b = st.top();
            st.pop();

            int a = st.top();
            st.pop();

            if (ch == '+')
                st.push(a + b);

            else if (ch == '-')
                st.push(a - b);

            else if (ch == '*')
                st.push(a * b);

            else if (ch == '/')
                st.push(a / b);
        }
    }

    return st.top();
}

int main()
{
    string infix;

    cout << "Enter Infix Expression: ";
    cin >> infix;

    string postfix = infixToPostfix(infix);

    cout << "Postfix Expression: " << postfix << endl;
    cout << "Result: " << evaluate(postfix);

    return 0;
}