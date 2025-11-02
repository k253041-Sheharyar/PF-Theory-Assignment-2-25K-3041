#include<stdio.h>

void push(int stack[5], int *top, int max_size);
void pop(int stack[5], int *top);
void peek(int stack[5], int *top);
void display(int stack[5], int *top);
int main(){
	
	int stack[5], choice, top=-1, max_size=5;
	char ch;
	
	do{
		printf("Which stack operation you want to perform?\n");
		printf("1.PUSH\n");
		printf("2.POP\n");
		printf("3.PEEK\n");
		printf("4.DISPLAY\n");
		printf("5.EXIT\n");
		scanf("%d", &choice);
		if(choice == 5) break;
		
		switch(choice){
			case 1:
				push(stack, &top, max_size);
				break;
			case 2:
				pop(stack, &top);
				break;
			case 3:
				peek(stack, &top);
				break;
			case 4:
				display(stack, &top);
				break;
		}
		
		printf("Do you want to continue?(Y/N)\n");
		scanf(" %c", &ch);
	}
	while(ch == 'y' || ch == 'Y');
	
	return 0;
}

void push(int stack[5], int *top, int max_size){
	int num, i;
	if(*top == max_size - 1){
		printf("Stack is Full!\n");
	}
	else{
		printf("Enter the number which you want to insert into the stack: \n");
		(*top)++;
		scanf("%d", &stack[*top]);
	}	
}

void pop(int stack[5], int *top){
	if(*top == -1){
		printf("Stack is empty!\n");
	}
	else{
		printf("Popped element is: %d\n", stack[*top]);
		(*top)--;
	}
}

void peek(int stack[5], int *top){
	if(*top == -1){
		printf("Stack is empty!\n");
	}
	else{
		printf("Top element is: %d\n", stack[*top]);
	}
}

void display(int stack[5], int *top){
	int i;
	if(*top == -1){
		printf("Stack is empty!\n");
	}
	else{
		printf("Stack elements are:\n");
		for(i = *top; i>=0; i--){
			printf("%d\n", stack[i]);
		}
	}
	
}

