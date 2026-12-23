#include<stdio.h>
#include<string.h>

int main()
{
	//printf函数的基本用法及常用占位符
	int a = 10;
	printf("%d\n", a);//占位符的使用
	//printf可以放多个占位符
	char name[] = "zhangsan";
	int age = 18;
	printf("My name is %s,%d yeas old\n", name, age);
	/*
	常用的占位符
	1、%c字符 char
	2、%d有符号的十进制整数 int
	3、%f小数（包含float、double）//区分float%f,double%lf
	4、%hd十进制short int 类型
	5、%ld十进制long int类型
	6、%lld long long int类型
	7、%lf long double类型
	8、%p指针 打印地址
	9、%s 打印字符串
	10、%zu 打印size_t类型
	*/

	//限定宽度
	printf("%5d\n", 123);//  123 限定最少打印5位不够会在前面加空格
	printf("%-5d\n", 123);// 右对齐最后面加空格
	//小数保留
	printf("%f\n", 3.14);//默认小数后6位
	printf("%.2f\n", 3.14);//保留2位小数
	printf("%.1f\n", 3.14);//保留1位小数
	//输出部分字符串
	printf("%.3s", "sadgoias");//保留3个字符




	return 0;
}