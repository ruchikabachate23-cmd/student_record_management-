#include "header.h"

ST *load()
{
FILE *fp=fopen("student.txt","r");
if(fp==NULL)
	return NULL;

ST *hptr=0,newNode;

while((fscanf(fp," | %d | %s | %f |",&newNode.roll,newNode.name,&newNode.marks))==3)
{
//allocate for node
ST *temp=(ST*)malloc(sizeof(ST));
if(temp==NULL)
{
	printf("Memory allocation Failled\n");
	return hptr;
}

//data insert
*temp=newNode;

//add_end link
if(hptr==NULL)
{
temp->next=hptr;
hptr=temp;
}
else
{
ST *last=hptr;
while(last->next!=0)
	last=last->next;
temp->next=last->next;
last->next=temp;

}
}
fclose(fp);
return hptr;
}

