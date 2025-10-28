#include<stdio.h>

int main (){
	
	float salaryAmount;
	int numberWorking, position;
	float salary, reward = 0 ;
	printf("Nhap he so luong: ");
	scanf("%f",&salaryAmount);
	
	printf("Nhap so ngay cong:");
	scanf("%d",&numberWorking);
	
	
    printf("Nhap chuc vu (1-Nhan vien, 2-To truong, 3-Quan ly): ");
    scanf("%d", &position);
	
	if ( numberWorking >26 ){
		reward = (numberWorking - 26) * 200000;
	}
	switch(position) {
		case 1 :
			salary = numberWorking * 160000 * salaryAmount + 500000 + reward;
		printf("Tong so luong cua nhan vien :%.2f \n",salary)	;
		break;
		case 2 :
			salary = numberWorking * 160000 * salaryAmount + 1000000 + reward;
			printf("Tong so luong cua to truong :%.2f \n",salary)	;
		break;
			case 3 :
			salary = numberWorking * 160000 * salaryAmount + 2000000 + reward;
			printf("Tong so luong cua quan ly :%.2f \n",salary) ;
		break;
		default :
			printf("So khong hop le \n");
			
	}
	

	
	return 0;
	
}
