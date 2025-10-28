#include<stdio.h>

int main (){
	
	float a, b, result;
	char op;
	
	
	printf("Moi ban nhap so a:");
	scanf("%f",&a);
	
	printf("Mot ban nhap so b:");
	scanf("%f",&b);
	
	printf("Moi ban nhap toan tu :");
	scanf(" %c",&op);
	if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
                return 0;
	}
	switch (op){
		case '+':
			result = a + b;
			printf("Ket qua : %.2f \n",result);
			break;
		case '-':
			result = a - b ;
			printf("Ket qua : %.2f \n",result);
			break;
		case '*':
			result = a * b;
			printf("Ket qua : %.2f \n",result);
			break;
		case '/':	
                result = a / b;
                printf("Ket qua: %.2f\n", result);
            
            break;	
		default:
			printf(" Toan tu khong hop le \n");
			
	return 0;		
	}
	
	return 0;
}
