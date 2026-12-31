#include "header.h"

int exit_menu(ST *ptr)
{
char op;
printf("-------------Exit Menu------------\n");
printf("[S] Save changes and Exit\n");
printf("[E] Exit Without Saving\n");
printf("[C] cancel and return to main menu\n");
printf("-----------------------------------\n");
printf("Enter option\n");
scanf(" %c",&op);

switch(op)
{
	case 'S':
	case 's':save_data(ptr);
		return 1; 
	case 'E':
	case 'e':
		return 1;
	case 'c':
	case 'C':return 0;
	default:printf("Invalid Option\n");



}
}
