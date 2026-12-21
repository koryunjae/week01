#include "day05_lib.h"
#include "day04_lib.h"


#if 0
#define Tax_Rate 0.11

double TaxA(int income) {
#define Tax_Rate 0.03
	return ((double)income * Tax_Rate);
}

double TaxB(int income) {
	return ((double)income * Tax_Rate);
}

int main(void) {
	printf("Tax_Rate (3%%) : %.1lf\n", TaxA(1000000));
	printf("Tax_Rate (11%%) : %.1lf\n", TaxB(1000000));
}
#endif
#if 0

int main(void) {
	int x = 10;
	int y = 20;
	int const* const a = &x;
	int b = &a;
	*(int**)b = &y;
	printf("%p %p %p %p\n", &x, &y, a, b);
	printf(" *a = %d , *b = %d\n", *a, **(int**)b);
	return 0;
}
#endif


#if 0	

int main(void) {
	char str1[80] = "cat";
	char str2[80];
	strcpy(str1, "tigerASDDADFAF");
	mystrcpy(str2, str1);
	printf("%s, %s\n", str1, str2);

	char str[80];

	printf("문자열 입력 : ");
	gets(str);
	puts("입력된 문자열 : ");
	puts(str);
	return 0;
}
#endif

#if 0	
int main(void) {
	char str[20] = "apple";
	char str2[20];
	char temp;
	//(void)freopen("data01.txt", "r", stdin);
	(void)scanf("%s", str2); //엔터키안읽음 
	(void)scanf(" %c", &temp); //엔터키도 읽음 앞에 공백넣으면 안읽음 
	printf("[%s] [%c]\n", str2, temp);
	return 0;
}
#endif

#if 0	
int main(void) {
	char str[80] = "";
	gets(str);
	puts(str);
	printf("[%s] Done!\n", str);
	return 0;
}
#endif

#if 0	

int main(void) {
	char str[10];
	printf("%s\n", my_gets(str, SIZE(str)));


	return 0;
}
#endif

#if 0
int main(void) {
	char name[20] = "Tom & Jerry!";
	//printf("%s\n", name);
	printf("%s\n", to_upper(name));
	return 0;
}
#endif

#if 0 	
int main(void) {
	char* dessert = "apple";
	char fruit[20] = "banana";
	dessert = "banana";
	strcpy(fruit, "apple");
	//strcpy(dessert, "apple"); //런타임오류 
	memcpy(fruit, "banana", sizeof("banana"));
	memmove(fruit, "banana", sizeof("banana")); //이게더안전 cpy보다 
	printf("% s % s\n", dessert, fruit);
	return 0;
}
#endif

#if 0	
int main(void) {
	char str[20] = "1234567890123456789";
	//memcpy(str, str + 5, 10);
	memmove(str, str + 5, 10);
	printf("% s % s\n", str, str);
	return 0;
}
#endif

