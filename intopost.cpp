#include <iostream>
#include <cctype>
using namespace std;

char st[100];
int top = -1;

int priority(char x)
{
    if (x == '(')
        return 0;
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    if (x == '^')
        return 3;
    return 0;
}

void push(char x)
{
    st[++top] = x;
}

char pop()
{
    return st[top--];
}

int main()
{
    string exp;
    cin >> exp;

    int i = 0;

    while (i < exp.length())
    {
        if (isalnum(exp[i]))
        {
            cout << exp[i];
        }
        else if (exp[i] == '(')
        {
            push(exp[i]);
        }
        else if (exp[i] == ')')
        {
            while (top != -1 && st[top] != '(')
            {
                cout << pop();
            }
            pop(); // Remove '('
        }
        else if (exp[i] == '^')
        {
            push(exp[i]);
        }
        else
        {
            while (top != -1 && priority(st[top]) >= priority(exp[i]))
            {
                cout << pop();
            }
            push(exp[i]);
        }

        i++;
    }

    while (top != -1)
    {
        cout << pop();
    }

    return 0;
}