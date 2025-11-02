#include<stdio.h>

void UpdateSector(int grid[3][3]);
void QueryStatus(int grid[3][3]);
void SystemDiagnos(int grid[3][3]);
int main(){
	
	int grid[3][3] = {0};
	int choice;
	char ch;
	
	do{
		
		printf(".....IESCO.....\n\n");
		printf("1.Update sector status.\n");
		printf("2.Query sector status.\n");
		printf("3.Run system diagnostic.\n");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				UpdateSector(grid);
				break;
			case 2:
				QueryStatus(grid);
				break;
			case 3:
				SystemDiagnos(grid);
				break;
		}
		
		printf("Do you want to continue?(Y/N)\n");
		scanf(" %c", &ch);
	}
	while(ch == 'y' || ch == 'Y');
	
	return 0;
}

void UpdateSector(int grid[3][3]){
	
	int cord_x, cord_y, flag, action, bit_position;
	printf("Which sector you want to modify?\n");
	printf("Enter the coordinates: \n");
	scanf("%d %d", &cord_x, &cord_y);
	
	printf("Which status flag you want to clear or set?\n");
	printf("1.Power.\n");
	printf("2.Overload warning.\n");
	printf("3.Maintenance required.\n");
	scanf("%d", &flag);
	
	printf("Enter 1 to set and 0 to clear.\n");
	scanf("%d", &action);
	
	bit_position = flag - 1;
	
	if(action == 1){
		grid[cord_x-1][cord_y-1] |= (1<< bit_position);
	}
	else if(action == 0){
		grid[cord_x-1][cord_y-1] &= ~(1<< bit_position);
	}
}

void QueryStatus(int grid[3][3]){
	int cord_x, cord_y, i, j;
	printf("Enter sector coordinates for the report: \n");
	scanf("%d %d", &cord_x, &cord_y);
	
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			if(cord_x == i+1 && cord_y == j+1){
				printf("Sector (%d,%d)\n", cord_x, cord_y);
				if(grid[i][j] & (1<<0)){
					printf("Power: ON\n");
				}
				else{
					printf("Power: OFF\n");
				}
				if(grid[i][j] & (1<<1)){
					printf("Overload: Overloaded\n");
				}
				else{
					printf("Overload: Normal\n");
				}
				if(grid[i][j] & (1<<2)){
					printf("Maintenance: Required\n");
				}
				else{
					printf("Maintenance: Not Required\n");
				}
			}
		}
	}
}

void SystemDiagnos(int grid[3][3]){
	int i, j, count1=0, count2=0;
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			if(grid[i][j] & (1<<1)){
				count1++;
			}
			if(grid[i][j] & (1<<2)){
				count2++;
			}
		}
	}
	printf("Total Overloaded Sectors: %d\n", count1);
	printf("Total Requiring maintenance: %d\n", count2);
}


