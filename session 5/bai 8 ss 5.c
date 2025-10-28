#include<stdio.h>

int main (){
	
	float number , total=0;

	printf("Vui long nhap so nuoc:");
	scanf("%f",&number);
	if ( number < 0){
		printf("Soc nuoc khong hop le");
		
	}
	if (number <= 10) {
        total = number * 6000;
    } else if (number <= 20) {
        total = 10 * 6000 + (number - 10) * 7000;
    } else if (number <= 30) {
        total = 10 * 6000 + 10 * 7000 + (number - 20) * 8500;
    } else {
        total = 10 * 6000 + 10 * 7000 + 10 * 8500 + (number - 30) * 10000;
    }
	printf("Tong so tien phai tra la: %.2f \n",total);
	return 0;
}

