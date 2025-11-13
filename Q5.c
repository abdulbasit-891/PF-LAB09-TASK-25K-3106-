#include <stdio.h>
float food();
int main()
{
	float total;
	total=food();
	printf("The total cost is %0.2f\n",total);
	return 0;
}
float food()
{
	int people;
	float food_cost,tax,tip,service=0,total;
	printf("Enter the cost of food:");
	scanf("%f",&food_cost);
	printf("Enter the number of people:");
	scanf("%d",&people);
	tax=0.08*food_cost;
	if(food_cost>50)
	{
		tip=0.15*food_cost;
	}
	else
	{
		tip=0.1*food_cost;
	}
	if(people>6)
	{
		service=0.05*food_cost;
	}
	total=food_cost+tip+tax+service;
	return total;
}
