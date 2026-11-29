#include <stdlib.h>
typedef struct {
	int num[10000];
	int top;
}stack;

void stack_push(stack* q,int x){
	q->num[++q->top]=x;
}
int stack_pop(stack*q){
	return q->num[q->top--];
}



int evalRPN(char** tokens, int tokensSize) {
 stack* p=malloc(sizeof(stack));
p->top=-1;
for(int i=0;i<tokensSize;i++){
	char*t =tokens[i];
	if(t[1]=='\0'&&(t[0]=='+'||t[0]=='-'||t[0]=='/'||t[0]=='*')){
		int num1=stack_pop(p);
		int num2=stack_pop(p);
		switch(t[0]){
			case '+':stack_push(p,num2+num1);break;
			case '-':stack_push(p,num2-num1);break;
			case '*':stack_push(p,num2*num1);break;
			case '/':stack_push(p,num2/num1);break;
		}
	}
	else{
		stack_push(p,atoi(t));
	}
}
return stack_pop(p);
}
