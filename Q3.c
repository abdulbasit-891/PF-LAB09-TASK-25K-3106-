#include <stdio.h>
int temperature();
int main()
{
	int code;
	code=temperature();
	printf("ALERT CODE: %d\n",code);
	return 0;
}
int temperature()
{
	float temp;
	printf("Enter the temperature in celsius:");
	scanf("%f",&temp);
	if(temp>35)
	{
		printf("HEAT ALERT\n");
		return 1;
	}
	else if(temp<10)
	{
		printf("COLD ALERT\n");
		return 2;
	}
	else if(temp>=15&&temp<=25)
	{
		printf("COMFORT ZONE\n");
		return 3;
	}
	else
	{
		printf("NORMAL CONDITIONS\n");
		return 4;
	}
}
