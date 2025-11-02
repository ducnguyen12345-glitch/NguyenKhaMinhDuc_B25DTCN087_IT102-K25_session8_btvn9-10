#include <stdio.h>

int main(){
	int hang, cot;
	printf("Nhap so hang: ");
	scanf("%d", &hang);
	printf("Nhap so cot: ");
	scanf("%d", &cot);
	
	int a[hang][cot];
	int i, j;
	
	for(i=0; i<hang; i++){
		for(j=0; j<cot; j++){
			printf("Nhap tung phan tu a[%d][%d]: ", i, j);
			scanf("%d", &a[i][j]);
			}
	}	
	
	printf("Cac phan tu tren duong bien: \n");
	for(i=0; i<hang; i++){
		for(j=0; j<cot; j++){
		 if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1)
                printf("%5d", a[i][j]);
            else
                printf("     ");
		}
		printf("\n");
	}                           		
	return 0;
}

