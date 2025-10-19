#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL, "RUS");
	int k;
	char s;
	printf("Введите значение k (k<20):");
	scanf("%d", &k);
	printf("В программе найдено %d ошиб", k);
	switch (k)
	{
     case 1:
          printf("ка");
          break;
     case 2:
     case 3:
     case 4:
          printf("ки");
          break;
    default:
          printf("ок");
          break;
        }

        printf("\n");
        return 0;
    }
