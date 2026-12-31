#include "header.h"

char op;
void md_op(ST *temp)
{
 printf("**********************************\n");
             printf("*  MODIFY STUDENT RECORD OPTION  *\n");
	     printf("**********************************\n");
             printf("* [N] Modify student Name        *\n");
             printf("* [P] Modify percentage          *\n");   
             printf("* [B] Back                       *\n");
             printf("**********************************\n");
	     printf("Enter option\n");
             scanf(" %c",&op);

             switch(op)
	     {
		     case 'N':
		     case 'n':
			     char a[10];
		             printf("Enter Name\n");
			     scanf("%s",a);
			     convert_case(a);
			     printf("\nSave Changes? (Y/N)\n");
			     scanf(" %c",&op);
			     if(op=='y' || op=='Y')
			     {
                                strcpy(temp->name,a);
                                printf("Saved successfully!!\n");
			     }
			     else
				     return; 
			   break;  
			    			     
                    case 'p':
                    case 'P':
			     float f;
		             printf("Enter percentage\n");
			     scanf("%f",&f);
                             printf("\nSave Changes? (Y/N)\n");
			     scanf(" %c",&op);
			     if((op=='y' || op=='Y') && (f>=0 && f<=100))
			     {
                                temp->marks=f;
			        printf("Saved successfully!!\n");
			     }
			     else
			     {
				     printf("data not saved!! Invalid data\n");
				     return;
	                     }
                             break;
		    case 'B':
		    case'b':return;

             }
}

void modify(ST **ptr)
{
ST *temp=*ptr;

printf(" **********************************\n");
printf(" *     MODIFY STUDENT RECORD      *\n");
printf(" **********************************\n");
printf(" * [R] Search by Roll No.         *\n");
printf(" * [N] Search by Student Name     *\n");   
printf(" * [B] Back to main menu          *\n");
printf(" **********************************\n");

printf("Enter option\n");
scanf(" %c",&op);

if(op=='R' || op=='r')
{
	     int r;
	     printf("Enter Roll No.\n");
	     scanf("%d",&r);
             while(temp!=0)
	     {
             if(temp->roll == r)
	     {
             printf("_________________________________\n");
             printf("| Roll No. | Name  | Percentage |\n");
             printf("_________________________________\n");
             printf("| %d  | %s      | %.2f       |\n",temp->roll,temp->name,temp->marks);
             printf("_________________________________\n");
	     printf("\n");
    	     md_op(temp);
	     return;
	     }
	     else 
	        temp=temp->next;
	     }
       	     printf("Data Not Found!!\n");
	     return;
	    
}
//By name
else if(op=='n' || op=='N') 
{
	     char a[10];
	     printf("Enter Name\n");
	     scanf("%s",a);
	     convert_case(a);
             while(temp!=0)
	     {
             if(!(strcmp(temp->name, a)))
	     {
             printf("_________________________________\n");
             printf("| Roll No. | Name  | Percentage |\n");
             printf("_________________________________\n");
             printf("| %d  | %s    | %.2f  |\n",temp->roll,temp->name,temp->marks);
             printf("_________________________________\n");
             printf("\n");
             md_op(temp);
	     return;
	     }
             else 
	        temp=temp->next;
	     }
       	     printf("Data Not Found!!\n");
	     return;
	    
}
else if(op='B' || op=='b')
return;
else
{
printf("Invalid option\n");
return;
}

}
