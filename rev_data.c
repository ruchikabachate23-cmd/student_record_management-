#include "header.h"

void rev_data(ST *ptr)
{
	int c= count_record(ptr);
	if(c==0)
	{
		printf("No Data!!\n");
		return;

	}
	ST *a[c];
        for(int i=0;i<c;i++)
	{
		a[i]=ptr;
		ptr=ptr->next;
	}

         printf("=======================================\n");
         printf("| Roll No. |   Name     |  Percentage |\n");
         printf("=======================================\n");

	for(int i=c-1;i>=0;i--)
	{
	 printf("|   %d    | %s      | %.2f       |\n",a[i]->roll,a[i]->name,a[i]->marks);
	}
    	printf("=======================================\n");

}
