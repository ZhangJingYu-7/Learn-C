#define _CRT_SECURE_NO_WARNINGS //放在使用scanf函数文件的第一行

#include<stdio.h>

int main()
{
	int score = 0;
	printf("请输入成绩：");
	scanf("%d", &score);//&取地址 ---- 取出score的地址
	printf("成绩是：%d\n",score);

	int i = 0;
	int j = 0;
	float x = 0;
	float y = 0;
	scanf("%d%d%f%f", &i, &j, &x, &y);//连续输入
	printf("i = %d，j = %d，x = %.3f，y = %.3f", i, j, x, y);

	//scanf返回的是一个整型,表示成功读取的变量个数
	int a = 0;
	int b = 0;
	float c = 0.0f;
	int r = scanf("%d %d %f", &a, &b, &c);
	printf("a = %d b = %d c = %.4f\n", a, b, c);
	printf("输入成功的个数为：%d", r);
	
	int num = 0;
	scanf("%[0-9]", &num);//只输入0-9的数
	char cr = 0;
	scanf(" %c", &c);//%c前面加空格表示忽略开始的字符

	char arr[11];
	scanf("%10s", arr);//读取最大10个字符 超过会导致内存溢出

	scanf("%d,%d", &a, &b);//输入时可以用,分开 需要匹配
	//一定得用,
	printf("%d %d", a, b);
	scanf("%d%*c%d", &a, &b);//%*c读到就扔了 忽略占位符



	return 0;
}