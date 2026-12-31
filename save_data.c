#include "header.h"

void save_data(ST *ptr)
{

FILE *fp;
fp=fopen("student.txt","w+");
if(fp==NULL)
{
	printf("file not opned\n");
	return;
}

if(ptr==0)
{
	fclose(fp);
	printf("NO DATA!!\n");
	return;
}
while(ptr!=NULL)
{
fprintf(fp,"| %d      | %s          | %.2f       |\n",ptr->roll,ptr->name,ptr->marks);
ptr=ptr->next;
}


printf("Record Saved Successfully in student.txt file!!\n");
fclose(fp);
return;

}


