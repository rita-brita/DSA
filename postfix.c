#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#define MAX 100
char stack[MAX];
char infix[MAX];
char postfix[MAX];
int top=-1;

char push(char c);
char pop();

int precedence(char ch);
void intopost();
//void display();

 
char push(char c){
        if(top==MAX-1){
                printf("Stack is full\n");
        }
        else{
                top++;
                stack[top]=c;
        }
}

char pop(){
        char item;
        if(top==-1){
                printf("Stack is empty");
        }
        else{
                item=stack[top];
               // printf("pop element is=%c\n",item);
                top--;
        }
	return item;
}
/*void display(){
nt i;
        printf("The stack representation is:");
        for(i=top;i<=0;i++){
                printf("%d\n",stack[i]);
        }
}
*/

void intopost(){
	int i,j=0;
	char symbol,next;
	for(i=0;i<strlen(infix);i++){
		symbol=infix[i];
		switch(symbol)
        {
			case '(':
				push(symbol);
				break;
			case ')':
				while((next=pop())!='('){
					postfix[j++]=next;
				}
				break;
			case '^':
			case '*':
			case '/':
			case '+':
			case '-':
				while(top!=-1 && precedence(stack[top])>=precedence(symbol)){
					postfix[j++]=pop();
				}
				push(symbol);
				break;
			default:
				postfix[j++]=symbol;
		}
	}
	while(top!=-1){
		postfix[j++]=pop();
	}
	postfix[j]='\0';


printf("The postfix is :");
puts(postfix);
}




int precedence(char ch){
	switch(ch)
	{
		case '^':
			return 3;
		case '*':
		case '/':
			return 2;
		case '+':
		case '-':
			return 1;
		default:
			return 0;
	}
}

int post_eval(){
	int i;
	for(i=0;i<strlen(postfix);i++){
		int a,b;
		char symbol=postfix[i];
		if (symbol>='0' &&symbol<='9')
		{
		push(symbol-'0');
		}
		else{
		a=pop();
		b=pop();
		switch(symbol){
			case '+':
				push(b+a);
				break;
			case '-':
				push(b-a);
				break;
			case '*':
				push(b*a);
				break;
			case '/':
				push(b/a);
				break;
			case '^':
				push(pow(b,a));
				break;
		}
	}
	}


return (pop());
}


int main(){
//int i;
	int result;
	printf("Enter infix:");
	gets(infix);
	intopost();
	result=post_eval();
	printf("Result=%d\n",result);

//printf("The postfix is :");
puts(postfix);
	return 0;
}

