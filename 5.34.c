#include <stdio.h>

int main()
{
	int a, b, temp;
	printf("請分別輸入底數與指數:");
	scanf("%d %d", &a, &b);
	if (b != 0)
	{
		temp = a;
		for (int i = 1; i < b; i++)
		{
			a = a * temp;
		}
	}
	else
		a = 1;
	printf("%d", a);
}