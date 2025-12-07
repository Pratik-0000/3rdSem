#include<stdio.h>
#include<conio.h>
#include<math.h>
double func(double x)
{
	return x*x*x+2*x*x-3*x-2;
}
int main()
{
	double a , b , c;
	int iteration=0;
	a=1;
	b=2;
	if(func(a)*func(b)>=0)
	{
		printf("Invalid numbers try again");
		return 1;
	}
	printf("Bisection Method for f(x)=x*x*x+2*x*x-3*x-2\n");
	printf("Initial interval: (5.3f,%.3f)\n",a,b);
	while(b-a >= 0.001)
	{
		iteration++;
		c=(a+b)/2;
		printf("iteration %d: a=%.3f, b=%.3f, c=%.3f, f(c)=%.3f \n",iteration,a,b,c,func(c));
		if(fabs(func(c))<0.001)
		{
			break;
		}
		if(func(a)*func(c)<0)
		{
			b=c;
		}
		else
		{
			a=c;
		}
	}
	printf("appropriate root after %d iteration is %.3f ", iteration , c);
	return 0;
}
