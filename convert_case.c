#include "header.h"

void convert_case(char *p)
{
int i;
	for(i=0;p[i];i++)
	{
		if(p[i]>='A' && p[i]<='Z')
		       p[i]=p[i]+32;	
	}
}


