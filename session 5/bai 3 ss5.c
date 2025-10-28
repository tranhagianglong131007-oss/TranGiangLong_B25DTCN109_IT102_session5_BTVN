#include<stdio.h>

int main (){
	
	
	float poin;
	printf("Moi ban nhap diem trung binh vao (0-10) :");
	scanf("%f",&poin);
	
	if (poin < 0 || poin >10) {
		printf("Diem khong hop le \n");
		return 0;
	}
		
	
	if ( poin >= 8 )
		printf("Hoc luc gioi \n");
	else if ( poin >= 6.5)
		printf("Hoc luc kha \n");
	else if ( poin >= 5)
		printf("Hoc luc trung binh \n");
	else 
		printf("Hoc luc yeu \n");
	

	return 0;		
	
	
	
}
