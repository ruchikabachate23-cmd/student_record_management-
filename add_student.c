#include "header.h"

int isalpha(char *p)
{
int i;
for(i=0;p[i];i++)
{

	if(!(p[i]>='A' && p[i]<='Z' || p[i]>='a' && p[i]<='z'))
	return 0;	
}
return 1;
}

void add_student(ST **ptr)
{
int r=count_record(*ptr)+101;
char op;
float m;
char nm[10];
do
{
//allocate
ST *temp=(ST*)malloc(sizeof(ST));

//insert
name:
printf("Enter student Name\n");
scanf(" %s",nm);
if(isalpha(nm))
{
convert_case(nm);
strcpy(temp->name,nm);
}
else
{
	printf("Invalid Data!!\n");
		goto name;
}

marks:
printf("Enter Student Marks\n");
if(scanf("%f",&m)!=1   || m<0 || m>100)
{
	while(getchar()!='\n');
	printf("Invalid Data!!\n");
	goto marks;
}
else
{
while(getchar()!='\n');
temp->marks=m;
}

temp->roll=r;
//Links
//add_end logic

if(*ptr==0)
{
temp->next=*ptr;
*ptr=temp;
}
else
{
ST *last=*ptr;

while(last->next!=0)
  last=last->next;

temp->next=last->next;
last->next=temp;
}
r++;
printf("Data Added Successfully!!!\n");

printf("Do you want to add data(Y/N)\n");
scanf(" %c",&op);
}while(op=='Y'|| op=='y');
return;


}
