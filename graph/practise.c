#include<stdio.h>
char stack[10];
int top=-1;

void push(char p){
    top++;
    stack[top]=p;
}

char pop(){
    return stack[top--];
}

int match(char f,char l){
    if(f=='(' && l==')') return 1;
    if(f=='{' && l=='}') return 1;
    if(f=='[' && l==']') return 1;
    return 0;
}

int main(){
    char s[100];
    printf("enter expression\n");
    scanf("%s",s);

    for(int i=0;s[i]!='\0';i++){
        if(s[i]=='(' || s[i]=='{' || s[i]=='['){
            push(s[i]);
        }
        else if(s[i]==')' || s[i]=='}' || s[i]==']'){
            if(top==-1){
                printf("unbalenced parenthesis\n");
                return 0;
            }

            char t=pop();
            if(!match(t,s[i])){
                printf("unbalenced\n");
                return 0;
            }
        }
    }

    if(top==-1)
        printf("balanced expression\n");
    else
        printf("unbalenced\n");

    return 0;
}