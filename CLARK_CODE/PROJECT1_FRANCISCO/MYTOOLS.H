#include <string.h>
#include <stdio.h>
//include header files: stdio,conio,string in main program
//centers the string/text across the screen
void center(int row, char str[])
{
 int col;
 col=(80-strlen(str))/2;
 gotoxy(col,row);
 printf("%s",str);
}

//displays a string/text w/ random font colors at spec. row and column
void coutString(int col,int row, int kolor, char str[])
{
 gotoxy(col,row);
 //textcolor(kolor);
 printf("%s",str);
}


//displays a screen at the specified row and column
void outString(int col,int row, char str[])
{
 gotoxy(col,row);
 printf("%s",str);
}

//draws a single-box
void drawSBox(int x1,int y1, int x2, int y2)
{
 int row,col;

 gotoxy(x1,y1);printf("%c",218);
 gotoxy(x2,y1);printf("%c",191);
 gotoxy(x1,y2);printf("%c",192);
 gotoxy(x2,y2);printf("%c",217);

 for(col=x1+1;col<x2;col++)
 {
  gotoxy(col,y1);printf("%c",196);
  gotoxy(col,y2);printf("%c",196);
 }

 for(row=y1+1;row<y2;row++)
 {
  gotoxy(x1,row);printf("%c",179);
  gotoxy(x2,row);printf("%c",179);
 }
}

//draws a doubline-box
void drawDBox(int x1,int y1, int x2, int y2)
{
 int row,col;
 // textcolor(4);
  gotoxy(x1,y1);printf("%c",201);
  gotoxy(x2,y1);printf("%c",187);
  gotoxy(x1,y2);printf("%c",200);
  gotoxy(x2,y2);printf("%c",188);

 //textcolor(2);
 for(col=x1+1;col<x2;col++)
 {
  gotoxy(col,y1);printf("%c",205);
  gotoxy(col,y2);printf("%c",205);
 }
 // textcolor(3);
 for(row=y1+1;row<y2;row++)
 {
  gotoxy(x1,row);printf("%c",186);
  gotoxy(x2,row);printf("%c",186);
 }
}


//clears a specified portion of the I/O screen
void clearpor(int x1,int y1, int x2, int y2)
{
 int row,col;

 for(row=y1;row<=y2;row++)
 {
  for(col=x1;col<=x2;col++)
    {
    gotoxy(col,row);printf(" ");
    }
  }

 }

