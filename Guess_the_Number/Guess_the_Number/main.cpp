#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void game()
{
	srand((unsigned int)time(NULL));
	int score = 0;
	int guess = 0;
	int num = rand() % 100;//取模100 范围为0-99
	while (1)
	{
		score++;
		printf("请输入您猜的数字:");
		scanf("%d", &guess);
		if (guess > num)
		{
			printf("您输入的数字较大!\n");
		}
		else if (guess < num)
		{
			printf("您输入的数字较小!\n");
		}
		else
		{
			printf("您用了%d步猜中啦！\n", score);
			system("pause");
			system("cls");
			break;
		}
	}
}

int main()
{

	int input = 0;
	do
	{
		input = 0;
		printf("------猜数字游戏-----\n");
		printf("-----1、开始游戏-----\n");
		printf("-----0、退出游戏-----\n");
		printf("---------------------\n");
		printf("请输入您的操作：");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			system("cls");
			printf("游戏已开始:\n");
			game();
			break;
		case 0:
			system("cls");
			printf("您已退出游戏!\n");
			break;
		default:
			system("cls");
			printf("输入错误，请重新输入!\n");
			break;
		}
	} while (input);

	return 0;
}