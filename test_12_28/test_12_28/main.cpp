#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main()
{
	//一维数组的使用及打印，与sizeof的使用
	int array[] = { 1,2,3,4,5,6,7,8,9,10};
	int arrSize = sizeof(array) / sizeof(array[0]);
	for (int i = 0; i < arrSize; i++)
	{
		printf("%d ", array[i]);
	}
	printf("\n");


	//二维数组的使用及打印
	int arrayTwo[3][5] = { {1,2,3,4,5}, {1,3,2,4,5} ,{2,4,5,1,3} };
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			printf("%d ", arrayTwo[i][j]);
		}
		printf("\n");
	}

	//一维数组和二维数组都是连续存放的


	system("pause");
	return 0;
}