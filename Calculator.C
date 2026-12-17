/*		   Author:Vedika Gupta
		   DOC:18 September 2026
		   Objective:To do Operations like Addition, Subtraction,
			     Multiplication, Division, Modulus and
			     Trigonometric functions : sin,cos,tan



		    21    27    33    39  43  48
		     _________________________       2
		    | 					      |
		    |					      |
		    |_________________________|      5
		    | 	  |		|     |   |   |
		    |  1  |  2  |  3  | + | % |
		    |_____|_____|_____|___|___|      8
		    |	  |		|     |	- |sin|
		    |  4  |  5	|  6  |___|___|
		    |_____|_____|_____| * |cos|	    11
		    |	  |		|     |___|___|
		    |  7  |  8  |  9  | / |tan|
		    |_____|_____|_____|___|___|     14
		    |     |     |     |       |
		    |  () |  0  |  .  |   =   |
		    |_____|_____|_____|_______|     17

		    s => sin
		    c => cos
		    t => tan
		    x => exit


*/
#include<stdio.h>
#include<conio.h>
#include<math.h>
#define PI 3.1416
/*-----------------------Main Program Begins------------------------*/
void main()
{
	int a,b,c;
	int X=21,Y=2;
	float x,y;
	char sign;
	char screen='0';
	START:
	clrscr();
			/* a = operand 1
			   b = operand 2
			   sign = operator
			   c = answer for +,-,*,/,%
			   x,y = answer for sin,cos,tan    */

/*---------------------Structure of Calculator-----------------------*/

	gotoxy(X+1,Y);
	printf("_________________________");
	gotoxy(X+1,Y+3);
	printf("_________________________");
	gotoxy(X,Y+1);
	printf("|                         |");
	gotoxy(X,Y+2);
	printf("|                         |");
	gotoxy(X,Y+3);
	printf("|_________________________|");
	gotoxy(X,Y+4);
	printf("|     |     |     |   |   |");
	gotoxy(X,Y+5);
	printf("|  1  |  2  |  3  | + | % |");
	gotoxy(X,Y+6);
	printf("|_____|_____|_____|___|___|");
	gotoxy(X,Y+7);
	printf("|     |     |     | - |sin|");
	gotoxy(X,Y+8);
	printf("|  4  |  5  |  6  |___|___|");
	gotoxy(X,Y+9);
	printf("|_____|_____|_____| * |cos|");
	gotoxy(X,Y+10);
	printf("|     |     |     |___|___|");
	gotoxy(X,Y+11);
	printf("|  7  |  8  |  9  | / |tan|");
	gotoxy(X,Y+12);
	printf("|_____|_____|_____|___|___|");
	gotoxy(X,Y+13);
	printf("|     |     |     |       |");
	gotoxy(X,Y+14);
	printf("|  () |  0  |  .  |   =   |");
	gotoxy(X,Y+15);
	printf("|_____|_____|_____|_______|");


	gotoxy(X+2,Y+2);
	printf("%c",screen);
	gotoxy(X+2,Y+2);
	scanf("%d",&a);
	gotoxy(X+2,Y+2);
	printf("        ");           /* space is printed, so that previous
					 text does not get overlapped by
					 current text  */
	gotoxy(X+2,Y+2);
	scanf(" %c",&sign);
	gotoxy(X+2,Y+2);
	printf("        ");

/*-----------------------Operation----------------------------------*/

	switch(sign)
	{
		//Addition
		case'+':gotoxy(X+2,Y+2);
			scanf("%d",&b);
			gotoxy(X+2,Y+2);
			printf("        ");
			c=a+b;
			gotoxy(X+2,Y+2);
			printf("%d",c);
			break;

		//Subtraction
		case'-':gotoxy(X+2,Y+2);
			scanf("%d",&b);
			gotoxy(X+2,Y+2);
			printf("        ");
			c=a-b;
			gotoxy(X+2,Y+2);
			printf("%d",c);
			break;

		//Multiplication
		case'*':gotoxy(X+2,Y+2);
			scanf("%d",&b);
			gotoxy(X+2,Y+2);
			printf("        ");
			c=a*b;
			gotoxy(X+2,Y+2);
			printf("%d",c);
			break;

		//Division
		case'/':gotoxy(X+2,Y+2);
			scanf("%d",&b);
			if(b==0)
			{
				gotoxy(X+2,Y+2);
				printf("Can't divide by 0");
			}else{
				gotoxy(X+2,Y+2);
				printf("        ");
				c=a/b;
				gotoxy(X+2,Y+2);
				printf("%d",c);
			}//end of if
			break;

		//Modulus
		case'%':gotoxy(X+2,Y+2);
			scanf("%d",&b);
			gotoxy(X+2,Y+2);
			printf("        ");
			c=a%b;
			gotoxy(X+2,Y+2);
			printf("%d",c);
			break;

		// sin(angle) = value
		case's':x=(PI/180)*a;      //Suppose a = angle
			y=sin(x);          //a -> Radian
					   //x -> Degree
			gotoxy(X+2,Y+2);
			printf("sin(%d) = %.4f",a,y);
			break;

		// cos(angle) = value
		case'c':x=(PI/180)*a;
			y=cos(x);
			gotoxy(X+2,Y+2);
			printf("cos(%d) = %.4f",a,y);
			break;

		// tan(angle) = value
		case't':x=(PI/180)*a;
			y=tan(x);
			gotoxy(X+2,Y+2);
			printf("tan(%d) = %.4f",a,y);
			break;

		// To exit the loop
		case'x':exit(0);

	}//end of switch case


	getch();
	goto START; //To create an Infinite Loop

}//end of main