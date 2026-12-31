#include "header.h"

int main()
{
char op;
ST *hptr=load();
do
{
printf("\n");
printf("**************************************\n");
printf("*  STUDENT RECORD MANAGEMENT SYSTEM  *\n");
printf("**************************************\n");
printf("* [A] ADD STUDENT RECORD             *\n");
printf("* [D] DELETE STUDENT RECORD          *\n");
printf("* [M] MODIFY STUDENT RECORD          *\n");
printf("* [S] SHOW STUDENT RECORD            *\n");
printf("* [T] SORT STUDENT RECORD            *\n");
printf("* [R] REVERSE STUDENT RECORD         *\n");
printf("* [V] SAVE STUDENT RECORD            *\n");
printf("* [E] EXIT PROGRAM                   *\n");
printf("**************************************\n");

printf("Enter Option\n");
scanf(" %c",&op);
while(getchar()!='\n');
switch(op)
{
	case 'A':
	case 'a': add_student(&hptr);
		        break;
	case 'D':
	case 'd': delete_record(&hptr);
		       break;
	case 'M':
        case 'm': modify(&hptr);
		       break;
	case 'S':
	case 's': show_data(hptr);
		       break;
	case 'T':
        case 't': sort_data(hptr);
		       break;
	case 'R':
	case 'r': rev_data(hptr);
		       break;
	case 'v':
	case 'V': save_data(hptr);
		       break;
	case 'E':
	case 'e':if(exit_menu(hptr)==1)
		 {
			 while(hptr!=NULL)
			 {
				 ST *temp=hptr;
				 hptr=hptr->next;
				 free(temp);
			 }
			 return 0;
		 }
		 break;
	default:printf("Invalid Option\n");
		break;
}
}while(1);
return 0;
}






