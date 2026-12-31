#include "header.h"
int count_record(ST *ptr)
{
int c=0;
while(ptr !=0)
{
c++;
ptr=ptr->next;
}
return c;
}


