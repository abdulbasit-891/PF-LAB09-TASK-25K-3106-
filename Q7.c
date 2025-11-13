#include <stdio.h>
float rent();
int main()
{
	float finalcost;
	finalcost=rent();
	printf("Final rental cost: $%0.2f\n",finalcost);
}
float rent()
{
	int days;
	float km,basecost,total,finalcost,freekm,extracost=0;
	printf("Enter the rental days:");
	scanf("%d",&days);
	printf("Enter the kilometers driven:");
	scanf("%f",&km);
	basecost=40*days;
	freekm=100*days;
	if(km>freekm)
	{
		extracost=(km-freekm)*0.25;
	}
	total=basecost+extracost;
	if(days>=7)
	{
		finalcost=0.9*total;
	}
	else
	{
		finalcost=total;
	}
	return finalcost;
}
