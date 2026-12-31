#include "header.h"

void sort_data(ST *ptr)
{

if(ptr==NULL)
{
printf("No Record to Print\n");
return;
}
char op;
ST *p1=ptr;
int c=count_record(ptr);
ST *a[c],*temp;
int i,j;

printf("**********************************\n");
printf("*      SORT STUDENT RECORD       *\n");
printf("**********************************\n");
printf("* [N] Sort by student Name       *\n");
printf("* [P] Sort by student percentage *\n");
printf("* [B] Back to main menu          *\n");
printf("**********************************\n");

printf("Enter option\n");
scanf(" %c",&op);
//store adress in array of pointer
for(i=0;i<c;i++)
{
a[i]=p1;
p1=p1->next;
}

//sortby name
if(op=='n' || op=='N')
{
//sorting logic
for(i=0;i<c-1;i++)
{
for(j=0;j<c-1-i;j++)
{
if((strcmp(a[j]->name,a[j+1]->name))>0)
{

temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}		
}

//sort by percentage
if(op=='p' || op=='P')
{
for(i=0;i<c-1;i++)
{
for(j=0;j<c-1-i;j++)
{
if(a[j]->marks > a[j+1]->marks)
{
temp=a[j];
a[j]=a[j+1];
a[j+1]=temp;
}
}
}		
}
//print
printf("=====================================\n");
printf("| Roll No | Name    | Percentage |\n");
printf("=====================================\n");

for(i=0;i<c;i++)
printf("| %d    | %s    | %.2f     |\n",a[i]->roll,a[i]->name,a[i]->marks);
printf("=====================================\n");
printf("Total Record :%d",count_record(ptr)); 
printf("=====================================\n");

if(op=='b' || op=='B')
{
return;

}

		
			
}
