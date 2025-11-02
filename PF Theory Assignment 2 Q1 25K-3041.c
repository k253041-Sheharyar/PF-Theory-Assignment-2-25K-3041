#include<stdio.h>
#include<string.h>

int choice, num_of_books, i, search_isbn, copies, books_count = 0;
int isbns[100] = {0}, quantities[100];
char titles[100][50], ch;
float prices[100];

void addbooks();
void SaleProcess();
void LowStock();
int main(){
	
	do{
		printf("\n.....LIBERTY BOOKS.....\n\n");
		printf("1 For 'Add a new book.'\n");
		printf("2 For 'Process a Sale.'\n");
		printf("3 For 'Generate Low-Stock Report.'\n");
		scanf("%d", &choice);
		switch(choice){
		case 1:
			addbooks();
			break;
		case 2:
			SaleProcess();
			break;
		case 3:
			LowStock();
			break;
		}	
		printf("Enter Y to continue.\n");
		scanf(" %c", &ch);
	}
	while(ch == 'y' || ch == 'Y');

	return 0;
}

void addbooks(){
	printf("How many books you want to add: ");
	scanf("%d", &num_of_books);
	
	books_count += num_of_books;
		
	for(i=0; i<num_of_books; i++){
		printf("Enter the ISBN: \n");
		scanf("%d", &isbns[i]);
				
		if(isbns[i-1] == isbns[i]){
			printf("ERROR: Duplicate ISBN!!\n");
		}
		else{
			while(getchar() != '\n');
			printf("Enter Book title: \n");
			fgets(titles[i], sizeof(titles[i]), stdin);
				
			titles[i][strcspn(titles[i], "\n")] = '\0';
				
			printf("Enter price of the book: \n");
			scanf("%f", &prices[i]);
		
			printf("Enter quantity of the book: \n");
			scanf("%d", &quantities[i]);	
			
			if(num_of_books > 1 && (i+2) <= num_of_books){
				printf("\nBook Number %d\n", i+2);
			}
		}				
	}
}

void SaleProcess(){
	printf("Enter the ISBN: \n");
	scanf("%d", &search_isbn);
		
			for(i=0; i<books_count; i++){
				if(search_isbn == isbns[i]){
					printf("Enter number of copies sold: \n");
					scanf("%d", &copies);
					
					if(copies <= quantities[i]){
						quantities[i] = quantities[i] - copies;
						break;
					}
					else{
						printf("ERROR: Not enough Quantity!!\n");
					}
				}
				else if(i == books_count - 1){
					printf("ERROR: Book not Found!!\n");
				}
			}
}

void LowStock(){
	for(i=0; i<books_count; i++){
				if(quantities[i] < 5){
					if(i == 0){
						printf("...Low Stock...\n\n");
					}
					printf("Book Number: %d\n", i+1);
					printf("ISBN: %d\n", isbns[i]);
					printf("Book Title: %s\n", titles[i]);
					printf("Price: %.2f\n", prices[i]);
					printf("Quantity: %d\n\n", quantities[i]);
				}
			}
}
