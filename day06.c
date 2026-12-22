#include "day06_lib.h"
#include "day04_lib.h"

#if 0
int main(void) {
	char str1[20];
	char str2[20] = "watermelon";
	mystrcpy2(str1, str2);
	printf("%s %s\n", str1, str2);

	return 0;
}
#endif
#if 0

int main(void) {
	const char* dessert = "apple"; //rodata 변경은 컴파일에선 모르고 런타임에서 에러남 0xc0000005
	char fruit[20] = "banana";
	dessert = "banana";
	printf("%p, %p\n", dessert, fruit);
	printf("%c", dessert[0]);
}
#endif


#if 0
int main(void) {
	char str[30] = "straw";
	mystrcat(str, "berry");
	printf("%s\n", str);
	return 0;
}
#endif
#if TESTA

int a; //자동초기화되도 초기화시키는게좋음 a =0으로
int a = 10;
static int b = 20;


void func(void) {
	printf("%d, %d\n", a, b);
}
int main(void) {
	printf("%d, %d\n", a, b);
	myfunc();
	printf("%d, %d\n", a, b);

	return 0;
}
#endif
#if 0
int main(void) {
	int a = 1;
	{
		int a = 2;
		{
			int a = 3;
			printf("a = %d\n", a);
		}
	}

	return 0;
}
#endif
#if 0
int cnt = 0;
int fact(int n) {
	static int memo[100] = { 0 }; // memo[5] -< fact(5)'
	cnt++;
	if (n <= 1) return 1;
	if (memo[n] != 0) return memo[n];
	memo[n] = n * fact(n - 1);
	return memo[n];

}
int main(void) {
	int n = 5;
	printf("fact(%d) = %d\n", n, fact(n));
	printf("cnt = %d\n", cnt);
	n = 3;
	printf("fact(%d) = %d\n", n, fact(n));
	printf("cnt = %d\n", cnt);
	return 0;
}
#endif
#if 1 

int main(void) {
	int score[3][4] = {0};
	int a[12] = { 0 };

	(void)freopen("scores.txt", "r", stdin);
	//get_data2((int(*)[4])a, 4,3);
	get_data((int*)a, 12);
	//print_ary(a, 12);
	print_ary2((int(*)[4])a, SIZE(score), SIZE(*score));
	return 0;
}
#endif
#if 0 
int main(void) {
	return 0;
}
#endif

/*
int a[3][4] = {1,2,3,4,5,6,7,8,9,10,11,12};
1. a/1000/int(*p)[4] 
2. * a / 1000 / int* p
3. a[0] / 1000 / int* p
4. * a[0] / 1 / int p
5. * a[0] / 1 / int p 
6. * (*(a + 1) + 0) / 5 / int p
7. (*(a + 1))[0] / 5 / int p
8. * (*(a + 0) + 2) / 3 / int p
9. (*a + 2)[0] / 3 / int p
10. (*(*a) + 1) / 2 / int p
11 & (a + 1)[2] / ? 1044 + 4 ? / int (*p)[3][4]
12 * a + 1 / 1004 / int* p
13 (a + 1)[2] / 1044 + 4 ? / int(*p)[4]
14 & (*a)[0] / 1000 / int(*p)[4]
15. a[1] + 2 / 1024 / int* p
16 & *(*(a + 2)) / 1032 / int* p;
*/