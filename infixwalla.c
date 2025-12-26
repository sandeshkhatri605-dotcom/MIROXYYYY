#include<stdio.h>

char stack[100];
int top=-1;

void push(char x){
	top ++;
	stack[top] = x;
}

char pop(){
	return stack[top--];
}

int priority(char x){
	if(x == '^') return 3;
	if(x == '*' || x == "/") return 2;
	if(x=='+' || x == '-') return 1;
	return 0;
}


int main(){
	char infix [100] , postfix[100];
	int i = 0, j =0;
	
	char x;
	printf("Enter infix expression");
	scanf("%s", infix);
	push(0);
	
	while(infix[i] != "\0"){
		if((infix[i] >= 'A' && infix[i] <= 'Z') ||  
		(infix[i] >= 'a' && infix[i] <= 'z') || 
		(infix[i] >= '0' && infix[i] <= '9')){
			postfix[j++] = infix[i];
		}
		
		
		else if(infix[i] == '('){
			push(infix[i]);
		}
		
		else if(infix[i] == ')'){
			x= pop();
			while(x != '('){
				postfix[j++] = x;
				x= pop();
			}
		}
		
		else{
			while(priority(stack[top]) >= priority(infix[i])){
				postfix[j++] = pop();
			}
			push(infix[i]);
		}
		i++;
	}
	
	while(sta)
}
