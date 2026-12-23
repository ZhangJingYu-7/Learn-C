#include<stdio.h>
#include<string.h>
#include<stdbool.h>//布尔类型头文件

//C语言中的各种数据类型
int main()
{
	//布尔类型的使用
	bool flag = true;
	if (flag)
		printf("I like C\n");

	//sizeof用来计算数据类型的长度 单位字节 打印用%zu 8bit = 1字节
	printf("%zu ", sizeof(char));
	printf("%zu ", sizeof(short));
	printf("%zu ", sizeof(int));
	printf("%zu ", sizeof(long));
	printf("%zu ", sizeof(long long));
	printf("%zu ", sizeof(float));
	printf("%zu ", sizeof(double));
	printf("%zu ", sizeof(bool));

	//sizeof 表达式使用
	int num = 100;
	printf("%zu ", sizeof(int));
	printf("%zu ", sizeof(num));
	printf("%zu\n", sizeof num);

	short s = 12;
	int b = 10;
	//计算的是s数据类型的长度,将int赋值给short依然是short的长度
	printf("%zu\n", sizeof(s = b + 1));
	printf("s = %d\n", s);

	//signed与unsigned是用来修饰字符型和整形的
	//signed表示类型带有正负号包含负值 unsigned反之，只包含零和正整数
	signed int num;//可以存放正整数、负整数、0
	unsigned int num2;//只能存放正整数和0
	//int 默认是signed int 但是char不确定是否有符号，但是大部分是signed char
	//unsigned的好处是存放的最大值增加一倍
	return 0;
}