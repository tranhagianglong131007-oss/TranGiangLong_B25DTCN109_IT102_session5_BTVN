#include<stdio.h>

int main(){
	
	float eMoney, kWh, surcharge =0 ,stairsMoney = 0;
	
	int household;
	
	printf("Nhap so dien tieu thu:");
	scanf("%f",&kWh);
	
	printf("Nhap ho gia dinh (1-ho gia dinh, 2-ho kinh doanh, 3-ho san xuat ):");
	scanf("%d",&household);
	
	if (kWh <0){
		printf("So dien khong hop le");
		
	}
 if (kWh <= 50) {
        stairsMoney = kWh * 1500;
    } else if (kWh <= 100) {
        stairsMoney = 50 * 1500 + (kWh - 50) * 2000;
    } else if (kWh <= 200) {
        stairsMoney = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } else {
        stairsMoney = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }

 
    if (household == 1) {
        surcharge = stairsMoney * 0.05;
    } else if (household == 2) {
        surcharge = stairsMoney * 0.10;
    } else if (household == 3) {
        surcharge = stairsMoney * 0.08;
    } else {
        printf("Loai ho khong hop le.\n");
        return 0;
    }

   
    eMoney = stairsMoney + surcharge;

    printf("Tien dien theo bac: %.2f VND\n", stairsMoney);
    printf("Phu phi: %.2f VND\n", surcharge);
    printf("Tong tien dien la: %.2f VND\n", eMoney);

    return 0;
}

