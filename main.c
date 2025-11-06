#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "convert.h"

int main(int argc, char* argv[])
{
	char c;
	double* ans=malloc(sizeof(double));
	if (strcmp(argv[1],"-c")==0)
	{
		c='f';
		*ans=temp(atoi(argv[2]),c);
	}	
	if (strcmp(argv[1],"-f")==0)
	{
		c='c';
		*ans=temp(atoi(argv[2]),c);
	}
	free(ans);
	printf("%lf",*ans);
	return 0;
}
