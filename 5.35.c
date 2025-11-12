#include <stdio.h>

unsigned int a, b=0, c =1, temp=0;

int main()
{
	printf("請輸入所求費氏數列之項數:");
	scanf("%d", &a);
	if (a == 0)
	{
		printf("%d", a);
		}
	else
	{
		for (int i = 1; i <= a; i++)
		{
			temp = b + c;
			b = c;	
			c = temp;
		}	
	printf("%d", b);
	}
}
