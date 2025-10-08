//compound if----if..else..if
#include<stdio.h>
int main ()
{
	int age, count;
	// for loop structure
	//for (initialization;terminatingcondition)
	/*{
		for body loop
		}*/
for(count=1; count<=3;count ++)
{
	printf("Input age\n");
	scanf("%d,&age");
	// if..else..if
	if (age>5&&age<6)
	{
		printf("you are placed in primary 1\n");
	}else
		if (age>6&&age<7)
		{
		printf("you are placed in primary 2\n");
		}else
			if (age>7&&age<8)
			{
				printf("you are placed in primary 3\n");
			}else
				if (age>8&&age<9)
				{
					printf("you are placed in primary 4\n");
				}else
					if (age>9&&age<10)
					{
						printf("you are placed in primary 5\n");
				}else
					if (age>10&&age<11)
					{
						printf("you are placed in primary 6\n");
				}else
					printf("Age should be 5 and above");
}
}

