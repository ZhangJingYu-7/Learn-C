#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	//逻辑运算符的特殊注意事项 短路
	int year = 0;
	scanf("%d", &year);
	//从左向右算 左边已经满足逻辑运算则不再对右遍计算
	if ((year % 4 == 0 && year % 100) || year % 400 == 0)
	{
		printf("这是闰年");
	}

	int i = 0, a = 0, b = 2, c = 3, d = 4;
	i = (a++ || ++b || c++);// 0|| ++2 
	printf("%d%d%d", a, b, c);//133

	return 0;
}