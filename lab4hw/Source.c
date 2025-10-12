#include <stdio.h>
#include <locale.h>
#define _CRT_SECURE_NO_DEPRECATE

void main()
{
	setlocale(LC_CTYPE, "RUS");
	int a, b;
	int firstA, firstB;
	printf("===Жеребьевка команд===\n");
	printf("Введите номера через пробел сначала команды А, потом команды В: ");
	scanf("%d %d", &a, &b);
	firstA = a % 2 == 0;
	firstB = b % 2 == 0;
	printf("Право первого хода (1 - ходит, 0 - пропускает)\n");
	printf("Команда А: %d\n", firstA);
	printf("Команда B: %d\n", firstB);
	printf("Если не выявлено ходящей команды, или право первенства неоднозначно - введите числа ещё раз. \n");

	system("pause");
}