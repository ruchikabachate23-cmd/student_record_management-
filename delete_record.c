#include "header.h"


void delete_record(ST **ptr)
{

if(*ptr==0)
{
	printf("NO DATA!!\n");
	return;
}
printf("*********************************\n");
printf("*     Delete student record     *\n");
printf("*********************************\n");
printf("* [R] Delete by roll number     *\n");
printf("* [N] Delete by student name    *\n");
printf("* [B] Back to main menu         *\n");
printf("*********************************\n");

int n;
char op,nm[20];
ST *temp=*ptr,*prv;
printf("Enter Option\n");
scanf(" %c",&op);

//by roll
if(op=='R' || op=='r')
{
printf("Enter Roll Number\n");
scanf(" %d",&n);

while(temp!=0)
{

if(temp->roll == n)
{
printf("================================\n");
printf("| Roll No.|   Name   |   Marks  |\n");
printf("================================\n");
printf("|    %d   |   %s    | %.2f |\n",temp->roll,temp->name,temp->marks); 
printf("==============================\n");

abc:
printf("delete this record??(Y/N)\n");
scanf(" %c",&op);
if(op=='y' || op=='Y')
{
	if(*ptr==temp)
		*ptr=temp->next;
        else
		prv->next=temp->next;
	free(temp);
	temp=NULL;
        printf("Data Deleted!!\n");
	return;
}
else if(op=='N' || op=='n')
{
printf("Data Not Deleted!! press N to exit \n");
scanf(" %c",&op);
if(op=='n'|| op=='N')
return;
}
else if(!(op=='y' || op=='Y'||op=='N' || op=='n'))
{
	printf("Invalid Option\n");
	goto abc;
}		
		
}
else
{
prv=temp;
temp=temp->next;
}
}
printf("Data not found!! press N to exit \n");
scanf(" %c",&op);
if(op=='n'|| op=='N');
return;

}

//by name
if(op=='N' || op=='n')
{
printf("Enter name\n");
scanf("%s",nm);

convert_case(nm);
while(temp!=0)
{
if((strcmp(temp->name,nm))==0)
{
	printf("==============================\n");
        printf("| Roll No.|  Name   | Marks   |\n");
        printf("==============================\n");
        printf("|   %d  | %s | %.2f |\n",temp->roll,temp->name,temp->marks); 
        printf("==============================\n");

name:
        printf("delete this record??(Y/N)\n");
        scanf(" %c",&op);
        while(getchar()!='\n');
	switch(op)
        {
	case 'Y':
	case 'y':	
        if(*ptr==temp)
		*ptr=temp->next;
        else
		prv->next=temp->next;
	free(temp);
	printf("Data Deleted Successfully!!!\n");
	temp=NULL;
	return;
        case 'N':
        case 'n':printf("Data not deleted!! press N to exit \n");
                 scanf(" %c",&op);
                 if(op=='n'|| op=='N');
                    return;         
		 
	default : printf("Invalid data\n");
		  goto name;
         }
}
else
{
         prv=temp;
         temp=temp->next;
}
}
printf("Data not found!! press N to exit \n");
scanf(" %c",&op);
if(op=='n'|| op=='N')
return;
}


//back
if(op=='B' ||op=='b')
{
return;
}

}
