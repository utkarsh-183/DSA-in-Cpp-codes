#include <iostream>
#include <cstring>
using namespace std;

int stack[100], top = -1;

void push(int x)
{
    stack[++top] = x;
}

int pop()
{
    return stack[top--];
}

int main()
{
    char exp[100];
    char *token;

    cout << "Enter postfix expression: ";
    cin.getline(exp, 100);

    token = strtok(exp, " ");

    while (token != NULL)
    {
        if (token[0] >= '0' && token[0] <= '9')
        {
            push(atoi(token));
        }
        else
        {
            int b = pop();
            int a = pop();

            switch (token[0])
            {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/': push(a / b); break;
            }
        }

        token = strtok(NULL, " ");
    }

    cout << "Result = " << pop();

    return 0;
}