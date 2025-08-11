
#include<stdio.h>

void menulayout(){

	gotoxy(32,1); printf("CSIT122 - INTERMEDIATE PROGRAMMING");
	
	gotoxy(34, 2); printf("PROJECT-SIMPLE CALCULATOR");
	drawDBox(30,4,75, 20);
	gotoxy(35, 6); printf("~~~~~~ SIMPLE CALCULATOR  ~~~~");
	outString(43,10,"ADD        [+]");
	outString(43,11,"SUBTRACT   [-]");
	outString(43,12,"MULTIPLY   [*]");
	outString(43,13,"DIVIDE     [/]");
	outString(43,14,"MODULO     [%]");
	outString(43,15,"EXIT       [.]");
	outString(43,17,"Enter a valid choice[+-*/%.]:");
}
int getSum(int x, int y){
	return x + y;
	
}
int diff(int x, int y){
	if(x >= y){
		return x - y;
	} else {
		return y - x;
	}
}

long prod(int x, int y){
	return x * y;
}
float quot(int x, int y){
	if (x >= y){
		return x / y;
	} else {
		return y / x;
	}
}
int mod(int x, int y){
	if (x >= y){
		return x & y;
	} else {
		return y & x;
	}
}


