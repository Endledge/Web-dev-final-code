#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include "mytools.h"
#include "airlines.h"

#define FIRST_CLASS_CAPACITY 5
#define ECONOMY_CAPACITY 5
#define TOTAL_CAPACITY (FIRST_CLASS_CAPACITY + ECONOMY_CAPACITY)

int main() {
	
 	int firstClass[FIRST_CLASS_CAPACITY] = {0};
 	int economy[ECONOMY_CAPACITY] = {0};

	int findEmptySeat(int section);
	void boardingPass(int section, int seatNumber);
	
	int choice;
	
	do {
		drawSBox(23, 17, 75, 23);
		displaySeats();
		gotoxy(29, 15); printf("PRESS: [1 OR 2]: ");
		scanf("%d", &choice);
		
		if(choice == 1 || choice == 2) {
			system("cls");
			drawSBox(23, 17, 75, 23);
			displaySeats();
			assignSeat(choice);
		} else {
			gotoxy(35, 15); printf("Invalid input! Please enter 1 or 2. ");
		}
	} while (!isFull());
 	
	getch();
	return 0;
}