#include <stdio.h>
float marks();
int main()
{
	float average;
	average=marks();
	printf("Average: %0.2f\n ",average);
	return 0;
}
float marks()
{
	int i;
	float m[3],sum=0,avg=0;
	for(i=0;i<3;i++)
	{
		printf("Enter the marks for subject %d(0-100):",i+1);
		scanf("%f",&m[i]);	
		sum=sum+m[i];
	}
	avg=sum/3;
	if(avg>=50)
	{
		if(m[0]>=40&&m[1]>=40&&m[2]>=40)
		{
			printf("PASS\n");
		}
		else
		{
			for(i=0;i<3;i++)
			{
				if(m[i]<40)
				{
					printf("FAIL\n");
					printf("Marks of subject %d is less than 40\n",i+1);
					break;
				}
			}
		}
	}
	else
	{
		printf("FAIL\n");
		printf("Average is less than 50\n");
	}
	return avg;
}
