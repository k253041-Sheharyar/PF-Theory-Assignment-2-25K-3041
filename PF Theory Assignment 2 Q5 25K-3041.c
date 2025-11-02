#include<stdio.h>
#include<string.h>

void encode(char message[100]);
void decode(char message[100]);
int main(){
	char message[100], ch;
	int choice;
	do{
		printf(".....Tranzum Courier Service(TCS).....\n\n");
		printf("1.Encode.\n");
		printf("2.Decode.\n");
		printf("3.Exit.\n");
		scanf("%d", &choice);
		if(choice == 3) break;
		
		switch(choice){
			case 1:
				encode(message);
				break;
			case 2:
				decode(message);
				break;
		}
		
		printf("\nDo you want to continue?(Y/N)\n");
		scanf(" %c", &ch);
	}
	while(ch == 'y' || ch == 'Y');
	
	return 0;
}

void encode(char message[100]){
	int count=0, i;
	char reverse_msg[100];
	
	while(getchar() != '\n');
	printf("Enter the message you want to encode:\n");
	fgets(message, 100, stdin);
	
	message[strcspn(message, "\n")]= '\0';
	
	while(message[count] != '\0'){
		count++;
	}
	
	for(i=0; i<count; i++){
		reverse_msg[i] = message[count-i-1];
	}
	reverse_msg[count] = '\0';
		
	for(i=0; i<count; i++){
		reverse_msg[i] ^= (1<<1);
		reverse_msg[i] ^= (1<<4);
	}
	
	printf("Encoded message: %s\n", reverse_msg);
}

void decode(char message[100]){
	int count=0, i;
	char decode_msg[100];
	
	while(getchar() != '\n');
	printf("Enter the message you want to decode:\n");
	fgets(decode_msg, 100, stdin);
	
	decode_msg[strcspn(decode_msg, "\n")]= '\0';
	
	while(decode_msg[count] != '\0'){
		count++;
	}
	for(i=0; i<count; i++){
		decode_msg[i] ^= (1<<1);
		decode_msg[i] ^= (1<<4);
	}
	for(i=0; i<count; i++){
		message[i] = decode_msg[count-i-1];
	}
	message[count] = '\0';
	
	printf("Decoded message is: %s\n", message);
}

