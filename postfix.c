#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#define MAX 20
void push(int);
int pop();
int evaluationofpostfix(char*);
int stack[MAX], top = -1;
void push(int n) 
{
    stack[++top] = n;
}
int pop()
{
    return stack[top--];
}
int evaluationofpostfix(char *ex)
{
    int d = 0, s = 0, i;
    for (i = 0; ex[i] != '\0'; i++) 
	{
        if (isdigit(ex[i]))
            d++;
        else if (ex[i] == '+' || ex[i] == '-' || ex[i] == '*' || ex[i] == '/' || ex[i] == '%' || ex[i] == '^')
            s++;
    }
    if (d <= s) 
	{
        printf("Invalid Expression\n");
        exit(0);
    }

for (i = 0; ex[i] != '\0'; i++)
{
if(isdigit(ex[i]) || ex[i] == '+' || ex[i] == '-' || ex[i] == '*' || ex[i] == '/' || ex[i] == '%') {
            if (isdigit(ex[i]))
                push(ex[i] - '0');
            else {
                int x1, x2;
                x1 = pop();
                x2 = pop();

                switch (ex[i]) {
                    case '+': push(x2 + x1); break;
                    case '-': push(x2 - x1); break;
                    case '*': push(x2 * x1); break;
                    case '/': push(x2 / x1); break;
                    case '%': push(x2 % x1); break;
                }
            }
        } else {
            printf("Invalid expression\n");
            exit(0);
        }
    }

    if (top != 0) {
        printf("Invalid expression\n");
        exit(0);
    } else {
        return stack[top];
    }
}

int main()
 {
    char exp[MAX];
    printf("Enter a valid postfix expression: ");
    gets(exp);
    printf("Result of postfix evaluation is %d\n", evaluationofpostfix(exp));
    return 0;
}