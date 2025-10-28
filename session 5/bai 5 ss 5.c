#include<stdio.h>

int main (){
	
	int age;
	int ticketPrice = 20000;
	int ticket;
	
	printf("Vui long nhap so tuoi: ");
	scanf("%d",&age);
	
	if (age <0 ){
		printf ("Vui long nhap so tuoi hop le \n",age);
		scanf ("%d",&age);
		return 0;
	}
	
    if (age < 6) {
        ticket = ticketPrice - 20000;  
        printf("So tien ve: %d VND\n", ticket);
    } 
    else if (age >= 6 && age <= 18) {
        ticket = ticketPrice * 0.5; 
        printf("So tien ve: %d VND\n", ticket);
    } 
    else if ( age >=19 && age <= 60 ){
    	ticket = ticketPrice;
    	printf("So tien ve : %d VND \n",ticket);
	}
    else if (age > 60){
    	ticket = ticketPrice * 0.7;
    	printf("So tien ve : %d VND \n",ticket);
	}
	else {
        ticket = ticketPrice; 
        printf("So tien ve: %d VND\n", ticket);
    }
    

    return 0;

}
