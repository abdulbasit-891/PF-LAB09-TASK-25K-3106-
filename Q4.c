#include <stdio.h>
float store();
int main()
{
	float total;
	total=store();
	printf("The total cost is %0.2f\n",total);
	return 0;
}
float store()
{
	float amount,weight,total_cost,shipping;
	printf("Enter the order amount:");
	scanf("%f",&amount);
	printf("Enter the package weight:");
	scanf("%f",&weight);
	if(amount>100)
	{
		shipping=0;
	}
	else
	{
		if(weight<2)
		{
			shipping=10;
		}
		else if(weight>=2&&weight<=5)
		{
			shipping=15;
		}
		else
		{
			shipping=20;
		}
	}
	total_cost=amount+shipping;
	return total_cost;
}
