#include<stdio.h>

int main()
{
	//赋值运算符 =赋值运算符
	int a = 10;//初始化
	a = 20;//赋值
	int b = 2;
	int c = 6;
	c = b = a + 3;//连续赋值，从右往左依次赋值，不推荐。
	//复合赋值
	b += a;//b = b + a；
	//单目操作符
	//++
	a = a + 1;
	a += 1;
	a++;
	//++a与a++的区别 a++：先使用再自增，++a：先自增再使用
	int e1 = 10;	
	int d = e1++;
	printf("d = %d\n", d);//10
	printf("e1 = %d\n", e1);//11
	int e2 = 10;
	d = ++e2;
	printf("d = %d\n", d);//11
	printf("e2 = %d\n", e2);//11
	//--操作符使用与++一致

	int i = +1;
	int j = -1;
	printf("%d\n", i);
	printf("%d\n", j);

	//强制类型转换
	int num = 3.14;
	//int类型 double类型
	printf("%d\n", num);
	num = (int)3.14;//强制类型转换
	//尽量不使用强转，使用时需分辨是否能够强转


	return 0;
}