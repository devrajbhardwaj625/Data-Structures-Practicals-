/*
Practical 4.2:
Implement Stack as an ADT and use it to evaluate a prefix expression.
*/

#include <iostream>
using namespace std;

class Stack {
public:
    int a[100];
    int top;

    Stack() {
        top = -1;
    }

    void push(int x) {
        a[++top] = x;
    }

    int pop() {
        return a[top--];
    }
};

int main() {
    Stack s;
    char exp[] = "*+235";

    for(int i = 4; i >= 0; i--) {
        char ch = exp[i];

        if(ch >= '0' && ch <= '9') {
            s.push(ch - '0');
        }
        else {
            int a = s.pop();
            int b = s.pop();

            if(ch == '+')
                s.push(a + b);
            else if(ch == '-')
                s.push(a - b);
            else if(ch == '*')
                s.push(a * b);
            else if(ch == '/')
                s.push(a / b);
        }
    }

    cout << "Result = " << s.pop();
    return 0;
}
