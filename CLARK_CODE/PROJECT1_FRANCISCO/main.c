#include <stdio.h>
#include <stdlib.h>




#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include "gotoxy.h"
#include "MYTOOLS.H"
#include "mathcalc.h"

int main(){
	
	char sign;
	int x, y;
	
	
	do {
		clrscr();
		menulayout();
		sign = getche();
	if (sign != '.') {
		outString(45,19,"Enter 2 integers: ");
		scanf("%d %d", &x, &y);
	} else {
		outString(45,19,"Thank you!");
		getch;
	}	
	switch(sign){
		case '+':
			gotoxy(47, 20); printf("Sum is %d", getSum(x, y));
			getchar();getchar();
			break;
				
		case '-':
			gotoxy(47, 20); printf("Difference is %d", diff(x,y));
			getchar();getchar();
			break;
				
		case '*':
			gotoxy(47, 20); printf("Product is %d", prod(x, y));
			getchar();getchar();
			break;
			
		case '/':
			gotoxy(47, 20); printf("Quotient is %.2f", quot(x, y));
			getchar();getchar();
			break;
		case '%':
			gotoxy(47, 20); printf("Remainder is %d", mod(x, y));
			getchar();getchar();
			break;
	}
	getch();
	}while(sign != '.');
	getch();
	return 0;
}
	

	
	
	
	
