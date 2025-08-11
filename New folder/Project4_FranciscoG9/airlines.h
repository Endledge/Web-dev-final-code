#define FIRST_CLASS_CAPACITY 5
#define ECONOMY_CAPACITY 5
#define TOTAL_CAPACITY (FIRST_CLASS_CAPACITY + ECONOMY_CAPACITY)

int firstClass[FIRST_CLASS_CAPACITY] = {0};
int economy[ECONOMY_CAPACITY] = {0};

void displaySeats() {
	
	drawDBox(15, 2, 80, 25);
	
	gotoxy(35, 4); printf("Welcome to BMAV Airlines Corp.");
	gotoxy(16, 6); printf("Online Booking: ");
	
	gotoxy(18, 7); printf("FIRST CLASS SECTION   :");
	for(int i = 0; i < FIRST_CLASS_CAPACITY; i++) {
		gotoxy(45 + (i * 6), 7);printf("[%d] ", firstClass[i]);
	}
	gotoxy(20, 8); printf("ECONOMY SECTION     :");
	for(int i = 0; i < ECONOMY_CAPACITY; i++) {
		gotoxy(45 + (i * 6), 8);printf("[%d]", economy[i]);
	}
	
	gotoxy(30, 10); printf("---------------------------");
	gotoxy(30, 11); printf("A C C O M M O D A T I O N");
	gotoxy(30, 12); printf("--------------------------");
	
	gotoxy(31, 13); printf("[1] FIRST CLASS");
	gotoxy(31, 14); printf("[2] ECONOMY");
	
}

void assignSeat(int accommodation) {
	int seatNumber = -1;
	
	seatNumber = findEmptySeat(accommodation);
	
	if(seatNumber == -1) {
		char response;
		
		if (accommodation == 1) {
		gotoxy(24, 19); printf("SORRY FIRST CLASS SECTION IS FULL...");
	} else {
		gotoxy(24, 19); printf("SORRY ECONOMY SECTION IS FULL...");
	}
	
	if (accommodation == 2) {
		gotoxy(24, 20); printf("Do you want to transfer to First Class <Y/N>? ");
	} else {
		gotoxy(24, 20); printf("Do you want to transfer to Economy <Y/N>? ");
	}
	
	scanf(" %c", &response);
	
	if(response == 'Y' || response == 'y') {
		
		system("cls");
		displaySeats();
		
		accommodation = (accommodation == 1) ? 2 : 1;
		seatNumber = findEmptySeat(accommodation);
		
		if (seatNumber == -1) {
			gotoxy(24, 21); printf("SORRY BOTH SECTIONS ARE FULL...");
			return;
		}
	} else {
		gotoxy(24, 21); printf("Next flight leaves in 3 hours...");
		return;
	}
}

	if(accommodation == 1) {
		firstClass[seatNumber] = 1;
		boardingPass(1, seatNumber + 1);
	} else {
		economy[seatNumber] = 1;
		boardingPass(2, seatNumber + 6);
	}
}

int findEmptySeat(int section) {
	if(section == 1) {
		for(int i = 0; i < FIRST_CLASS_CAPACITY; i ++) {
			if(firstClass[i] == 0) {
				return i;
			}
		}
	} else {
		for(int i = 0; i < ECONOMY_CAPACITY; i++) {
			if(economy[i] == 0) {
				return i;
			}
		}
	}
	return -1;
}
	

void boardingPass(int section, int seatNumber) {
	
	gotoxy(24, 18); printf("****** BOARDING PASS *****");

	gotoxy(24, 20); printf(" %s SECTION", section == 1 ? "FIRST CLASS" : "ECONOMY");
	gotoxy(24, 21); printf("SEAT #%d", seatNumber);
	
}

int isFull() {
	for(int i = 0; i < FIRST_CLASS_CAPACITY; i ++)
		if(firstClass[i] == 0)
			return 0;
	for(int i = 0; i < ECONOMY_CAPACITY; i++) 
		if(economy[i] == 0)
			return 0;
	return 1;
}