#include <stdio.h>

int main()
{
	char a;
	printf("請輸入一個英文子母:");
	scanf("%c", &a);
	if ((a >= 65) && (a <= 90))
	{
		a += 32;
		printf("轉換後的英文字母為:%c", a);
	}
	else if ((a >= 97) && (a <= 122))
	{
		a -= 32;
		printf("轉換後的英文字母為:%c", a);
	}
	else
		printf("您輸入的不是英文字母!!!");
}