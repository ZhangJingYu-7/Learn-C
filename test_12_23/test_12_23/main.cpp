#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

int main()
{
	int i = 0;
	bool flag = true;
	while (flag)
	{
		printf("选择语言：1、中文 2、English 3、退出\n");
		scanf("%d", &i);
		switch (i)
		{
		case 1:
			printf("您好!\n");
			break;
		case 2:
			printf("Hallo!\n");
			break;
		case 3:
			printf("已退出\n");
			flag = false;
			break;
		default:
			printf("请重新输入!\n");
			break;
		}
	}

	int num = 0;
	scanf("%d", &num);
	while (num != 0)
	{
		printf("%d", num % 10);
		num /= 10;
	}
	
	return 0;
}