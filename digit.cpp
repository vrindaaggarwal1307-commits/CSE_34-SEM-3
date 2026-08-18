#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string exp;
    cin >> exp;

    stack<int> s;
    int i = 0;

    while (exp[i] != '\0') {
        if (isdigit(exp[i])) {
            int num = 0;
            
    

            while (exp[i] != ',' && exp[i] != '\0') {
                num = num * 10 + (exp[i] - '0');
                i++;
            }

            s.push(num);

            if (exp[i] == ',')
                i++;
        }
        else {

            char op = exp[i];

            int b =  s.top(); s.pop();
            int a =  s.top(); s.pop();

            switch (op) {
                case '+':
                    s.push(a + b);
                    break;

                case '-':
                    s.push(a - b);
                    break;

                case '*':
                    s.push(a * b);
                    break;

                case '/':
                    s.push(a / b);
                    break;
            }

            i++;
        }
    }

    cout << "Result = " << s.top();
    return 0;
}