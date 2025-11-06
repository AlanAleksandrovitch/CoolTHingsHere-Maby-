#include "convert.h"
#include <stdio.h>
#include <stdlib.h>
static const double cMult=1.8; 
double temp(int a, char t){
	double c;
	double f;
	if (t=='f'){
		f=a*cMult+32;
		return f;
	}
	if (t=='c'){
		c=(a-32)*cMult;
		return c;
	}
	return 1;
	}
