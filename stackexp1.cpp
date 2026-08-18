#include <iostream>
#include <cctype>
using namespace std;

#define MAX 100
int stack1[MAX];
int top1 = -1;

void push(int x)
{
    if (top1 == MAX - 1)
    {
        cout << "Stack Overflow\n";
        return;
    }

    top1++;
    stack1[top1] = x;
}

int pop()
{
    if (top1 == -1)
    {
        cout << "Stack Underflow\n";
        return -1;
    }

    return stack1[top1--];
}

void display()
{
    if (top1 == -1)
    {
        cout << "Stack is empty\n";
        return;
    }

    cout << "Final Stack: ";

    for (int i = top1; i >= 0; i--)
    {
        cout << stack1[i] << " ";
    }

    cout << endl;
}


// ================= CHARACTER STACK =================

char stack2[MAX];
int top2 = -1;

void pushChar(char ch)
{
    if (top2 == MAX - 1)
        return;

    stack2[++top2] = ch;
}

char popChar()
{
    if (top2 == -1)
        return '\0';

    return stack2[top2--];
}

char peek()
{
    if (top2 == -1)
        return '\0';

    return stack2[top2];
}


// ================= PRECEDENCE =================

int precedence(char op)
{
    if (op == '^')
        return 3;

    if (op == '*' || op == '/')
        return 2;

    if (op == '+' || op == '-')
        return 1;

    return 0;
}


// ================= OPERATOR CHECK =================

bool isOperator(char ch)
{
    if (ch == '+' || ch == '-' ||
        ch == '*' || ch == '/' || ch == '^')
    {
        return true;
    }

    return false;
}


// ================= INFIX TO POSTFIX =================

void infixToPostfix(char infix[], char postfix[])
{
    int i = 0;
    int j = 0;

    while (infix[i] != '\0')
    {
        char ch = infix[i];

        // Operand
        if (isalnum(ch))
        {
            postfix[j++] = ch;
        }

        // Opening bracket
        else if (ch == '(')
        {
            pushChar(ch);
        }

        // Closing bracket
        else if (ch == ')')
        {
            while (top2 != -1 && peek() != '(')
            {
                postfix[j++] = popChar();
            }

            if (top2 != -1)
                popChar();
        }

        // Operator
        else if (isOperator(ch))
        {
            while (top2 != -1 &&
                   peek() != '(' &&
                   precedence(peek()) >= precedence(ch))
            {
                postfix[j++] = popChar();
            }

            pushChar(ch);
        }

        i++;
    }

    // Pop remaining operators
    while (top2 != -1)
    {
        postfix[j++] = popChar();
    }

    postfix[j] = '\0';
}


// ================= POWER FUNCTION =================

int power(int a, int b)
{
    int result = 1;

    for (int i = 0; i < b; i++)
    {
        result = result * a;
    }

    return result;
}


// ================= POSTFIX EVALUATION =================

int evaluatePostfix(char postfix[])
{
    top1 = -1;

    int i = 0;

    while (postfix[i] != '\0')
    {
        char ch = postfix[i];

        // Operand
        if (isdigit(ch))
        {
            push(ch - '0');
        }

        // Operator
        else if (isOperator(ch))
        {
            int b = pop();
            int a = pop();

            int result;

            switch (ch)
            {
                case '+':
                    result = a + b;
                    break;

                case '-':
                    result = a - b;
                    break;

                case '*':
                    result = a * b;
                    break;

                case '/':
                    result = a / b;
                    break;

                case '^':
                    result = power(a, b);
                    break;
            }

            push(result);
        }

        i++;
    }

    return pop();
}


// ================= MAIN =================

int main()
{
    cout << "--- STACK OPERATIONS ---\n";

    push(10);
    push(20);
    push(30);
    push(40);

    pop();

    push(50);

    display();


    char infix[MAX];
    char postfix[MAX];

    cout << "\n--- INFIX TO POSTFIX ---\n";

    cout << "Enter infix expression: ";
    cin >> infix;

    top2 = -1;

    infixToPostfix(infix, postfix);

    cout << "Postfix expression: " << postfix << endl;


    cout << "\n----- POSTFIX EVALUATION -----\n";

    int result = evaluatePostfix(postfix);

    cout << "Result: " << result << endl;

    return 0;
}