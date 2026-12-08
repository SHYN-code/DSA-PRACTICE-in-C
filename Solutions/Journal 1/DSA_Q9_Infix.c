//* Convert an Infix expression to its corresponding postfix expression and then evaluate it as an application of Stack.
#include <stdio.h>
#include <ctype.h>

#define N 20
char expn[N];
char output[N];
char stack[N];

int stack1[N];
int top1 = -1;

int top = -1;
int i=0,n=-1,j,k;

void push(char x);
void pop();
void check_0();
void check_1();
void check_2();

void push1(int a);
void pop1();

int main()
{
    printf("Enter an expression of max len(20) : ");
    
    do{
        expn[i] = getchar();
        i++;
    }while(expn[i-1] != '\n' && i<20);

    expn[i-1] = '\0';

    printf("Expression is : %s\n", expn);

    for(j=0;expn[j] != '\0';j++){
        if(isdigit(expn[j])){
            n++;
            output[n] = expn[j];
        }
        else if(expn[j] == '('){
            push('(');
        }
        else if(expn[j] == ')'){
            check_0();
        }
        else if(expn[j] == '^'){
            push('^');
        }else if(expn[j] == '-' || expn[j] == '+'){
            check_1();
        }
        else if(expn[j] == '*' || expn[j] == '/'){
            check_2();
        }

    }
    while(top != -1){
        pop();
    }
    n++;
    output[n] = '\0';
    printf("The postfix expression is %s\n",output);




    //* Evaluate the expresion
    for(k=0;k<n;k++){
        if(isdigit(output[k])){
            int m;
            m=output[k] - '0';
            push1(m);
        }
        else if(output[k] == '*' || output[k] == '-' || output[k] == '+' || output[k] == '/' || output[k] == '^'){
            pop1();
        }
    }

    printf("The answer is %d\n", stack1[top1]);

}

void push(char x){
    top++;
    stack[top] = x;
}

void pop(){
    n++;
    output[n] = stack[top];
    top--;
}

void check_0(){
    if(top == -1){
        return;
    }
    else if(stack[top] == '('){
        top--;
    }
    else{
        pop();
        check_0();
    }
}

void check_1(){
    if(top == -1){
        push(expn[j]);
    }
    else if(stack[top] == '('){
        push(expn[j]);
    }
    else{
        pop();
        check_1();
    }
}

void check_2(){
    if(top == -1 || stack[top] == '(' || stack[top] == '+' || stack[top] == '-'){
        push(expn[j]);
    }
    else {
        pop();
        check_2();
    }
}

void push1(int a){
    top1++;
    stack1[top1] = a;
}

void pop1(){
    int a=stack1[top1];
    top1--;
    int b=stack1[top1];

    if(output[k] == '*'){
        stack1[top1] = b * a;
    }
    else if(output[k] == '/'){
        stack1[top1] = b / a;
    }
    else if(output[k] == '+'){
        stack1[top1] = b + a;
    }
    else if(output[k] == '-'){
        stack1[top1] = b - a;
    }
    else if(output[k] == '^'){
        int f=1;
        for(int z=0;z<a;z++){
            f=f*b;
        }
        stack1[top1] = f;
    }
    

}