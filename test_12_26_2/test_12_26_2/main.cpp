#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main()
{
	//判断100-200中的素数
	for (int i = 100; i <= 200; i++)
	{
		for (int j = 2; j < i; j++)
		{
			if (i % j != 0 && j == i - 1)
				printf("%d ", i);
			if (i % j == 0)
				break;
		}
	}
	//sqrt是开根号
	for (int i = 100; i <= 200; i++)
	{
		bool flag = true;//默认是素数
		for (int j = 2; j <= sqrt(i); j++)//优化代码 一定有一个小于根号i
		{
			if (i % j == 0)
			{
				flag = false;
				break;
			}
		}
		if (flag == true)
			printf("%d ", i);
	}

	return 0;
}