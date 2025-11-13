#include <stdio.h>
float bank();
int main()
{
	float remaning_limit;
	remaning_limit=bank();
	printf("The remaining limit is %0.2f\n",remaning_limit);
	return 0;
}
float bank()
{
	float transaction,remaining,newlimit;
	printf("Enter the current remaining limit:");
	scanf("%f",&remaining);
	printf("Enter the transaction amount:");
	scanf("%f",&transaction);
	if(transaction<=remaining)
	{
		newlimit=remaining-transaction;
		printf("Transaction Approved\n");
		return newlimit;
	}
	else
	{
		printf("Transaction Declined\n");
		return remaining;
	}
}
