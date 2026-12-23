#include<stdio.h>
#include<string.h>

int main()
{
	printf("%c\n", 'X');
	printf("%c\n", '\130');//转义字符\ddd的形式转义8进制 130的八进制为88对于Ascii码为X
	printf("%c\n", 'Q');
	printf("%c\n", '\121');
	printf("%c\n", '\x51');//转义字符\xdd的形式转义16进制
	printf("%c\n", '\0');//\0为\ddd的形式的转义字符

	int len = strlen("adv");//求字符串长度（统计的是\0之前的字符，不包括\0）
	printf("%d", len);

	return 0;
}