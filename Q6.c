#include <stdio.h>
void payroll(float *tax,float *netincome);
int main()
{
	float tax,netincome;
	payroll(&tax,&netincome);
	printf("\nTax: $%.2f", tax);
    printf("\nNet Income: $%.2f\n", netincome);
	return 0;
}
void payroll(float *tax,float *netincome)
{
	float income,newamount;
	printf("Enter your income:");
	scanf("%f",&income);
	if(income>=0&&income<=20000)
	{
		*tax=0;
	}
	else
	if(income>20000&&income<=50000)
	{
		newamount=income-20000;
		*tax=0.1*newamount;
	}
	else
	{
		newamount=income-50000;
		*tax=(0.2*newamount)+(0.1*30000);
	}
	*netincome=income-*tax;
}
