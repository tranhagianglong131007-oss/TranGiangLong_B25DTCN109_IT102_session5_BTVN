#include<stdio.h>

int main (){
	
	char c;
	printf("Moi ban nhap mot ki tu ");
	scanf("%c",&c);
	
	if ( c >= 'a' && c <= 'z'){
		printf("Chu hoa tuong ung la: %c \n", c - 32 );
	}
	else if (c >= 'A' && c <= 'Z'){
		printf("Chu thuong tuong ung la : %c \n",c + 32);
	}
	else {
		printf("Day khong phai chu cai \n");
	}
	
	
	return 0;
}
