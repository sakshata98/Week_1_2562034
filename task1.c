
#include <stdio.h>

char stack[100];
int top = -1;

void push(char c){
    stack[++top] = c;
}

char pop(){
    return stack[top--];
}

int main(){
    char exp[100];
    int i;
    char ch;

    printf("Enter expression: ");
    gets(exp);

    for(i = 0; exp[i] != '\0'; i++){

        ch = exp[i];

        if(ch=='(' || ch=='{' || ch=='[')
            push(ch);

        else if(ch==')' || ch=='}' || ch==']'){
            if(top == -1){
                printf("Not Balanced");
                return 0;
            }

            char open = pop();

            if((ch==')' && open!='(') ||
               (ch=='}' && open!='{') ||
               (ch==']' && open!='[')){
                printf("Not Balanced");
                return 0;
            }
        }
    }

    if(top == -1)
        printf("Balanced");
    else
        printf("Not Balanced");

    return 0;
}