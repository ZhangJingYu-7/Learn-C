#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

int main()
{
	//分支循环（1）
	//if语句的使用
	int age = 0;
	printf("请输入您的年龄:");
	scanf("%d", &age);
	if (age >= 18)
	{
		printf("您已成年!");
	}
	else
	{
		printf("您未成年!");
	}

	//关系操作符
	//特殊情况
	int i = 3;
	int j = 8;
	int k = 5;
	if (i < j < k)//i<j成立 --> 1 < k成立 -->打印 
	{
		printf("xixi");
	}
	//条件操作符
	int a = 0;
	int b = 0;

	scanf("%d", &a);
	if (a > 5)
		b = 3;
	else
		b = -3;

	//使用三目运算符的形式
	b = (a > 5 ? 3 : -3);
	printf("%d", b);


	return 0;
}