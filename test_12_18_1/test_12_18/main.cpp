#include<stdio.h>

int num2 = 20;//全局变量

int main()
{
	//sizeof的返回值是size_t,使用%zu来打印
	size_t num = sizeof(int);
	printf("%zu\n", num);

	//变量的创建：由大小写英文字母、数字、下划线组成不能由数字开头 
	//变量的名字最好有意义 不能用关键字 不能超过63个字符
	int age = 18;
	//区分double与float float后加f
	float weight = 55.5f;

	//变量的分类 全局变量和局部变量
	int num1 = 10;//局部变量
	//注意：当一个全局变量与局部变量的名字相同时局部变量优先
	int num2 = 200;
	printf("%d\n", num2);

	//变量的分区:
	//1、全局变量和静态变量存放在静态区，
	//2、局部变量存放在栈区，
	//3、动态内存管理的存放在堆区malloc calloc等

	//算数操作符
	//双目操作符+、-、*、/、%
	int a = 1;
	int b = 2;
	//加法+
	printf("%d\n", 4 + 5);
	printf("%d\n", a + b);
	//减法-
	printf("%d\n", 5 - 4);
	printf("%d\n", b - a);
	//乘法*
	printf("%d\n", 2 * 3);
	printf("%d\n", a * b);
	//除法/ 
	printf("%d\n", 6 / 4);//两端都是整数只算出整数
	printf("%f\n", 6.0 / 4); //注意：浮点型使用%f
	printf("%d\n", b / a);
	//取模%
	printf("%d\n", 6 % 4);//取模得到的是余数


	return 0;
}