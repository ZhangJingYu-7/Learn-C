#include<stdio.h>

int main()
{
	//计算1-100之间3的倍数之和(for循环的简单使用)
	int sum = 0;
	for (int i = 3; i <= 100; i+=3)
	{
		sum += i;
	}
	printf("num = %d\n", sum);

	int j = 2;
	do
	{
		printf("haha\n");
		j++;
	}
	while (j < 10);
	
	//break的作用是终止循环
	//continue的作用是跳过本次循环中continue后边的代码
	return 0;
}