#include "header.h"

void show_data(ST *ptr)
{
if(ptr==0)
{
	printf("NO DATA!!\n");
	return;
}

	printf("======================================\n");
	printf("|  ROLL NO. |   NAME   |  PERCENTAGE  |\n");
	printf("======================================\n");
while(ptr!=NULL)
{
	printf("|  %d      | %s     | %.2f    |\n",ptr->roll,ptr->name,ptr->marks);
	ptr=ptr->next;
}
printf("=======================================\n");
printf("Total Record:%d\n",count_record(ptr));
printf("=======================================\n");
printf("\n");
return;
}
