#include<stdio.h>
int main()
{
	char ch;
	printf("press any key to continue...\n");
	ch = getchar();
	printf("you have entered the character: ");
	putchar(ch);
	printf("\n");
	return 0;
}
