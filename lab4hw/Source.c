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
	do {
		scanf("%d %d", &a, &b);
			firstA = a % 2 == 0;
			firstB = b % 2 == 0;

		printf("Право первого хода (1 - ходит, 0 - пропускает)\n");
		printf("Команда А: %d\n", firstA);
		printf("Команда B: %d\n", firstB);
		printf("Если не выявлено ходящей команды - введите числа ещё раз. \n");
	} while ((a % 2 == 0 & b % 2 == 0) | (a % 2 != 0 & b % 2 != 0));

	system("pause");
}