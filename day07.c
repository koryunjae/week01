#include "day06_lib.h"
#include "day04_lib.h"
#include "day07_lib.h"


#if 0
int main(void) {
	int a[3][4] = { 1,2,3,4,5,6,7,8,9,10,11,12 };
	int (*p)[3][4] = &a;

	printf("%p , %d\n", (void*)&(*(a + 1)[1]), *(a + 1)[1]);
	printf("%p , %p\n", (void*)a[2], (void*)2[a]);
	printf("%p , %d\n", (void*)&a[2][1], a[2][1]);
}
#endif

#if 0 
int* func(void) {
	static int a = 100;
	printf("Hello %p\n", &a);
	return &a;
}
int main(void) {
	int a[3][4] = { 1,2,3,4,5,6,7,8,9,10,11,12 };
	printf("%d %p\n", *func(), (***********func)());
	printf("%p\n", func);
	printf("%p\n", &func);
	return 0;
}
#endif
#if 0 
void func1(int* a[3]) {
	printf("func1 %d\n", sizeof(a));
	printf("%p %p\n", a, a + 1);
}
int main(void) {
	int ary[3][4] = { 0 };
	printf("%d\n", sizeof(ary));

	// c 구해서쓰기 2차원 arr 에서 sizeof(*arr) / sizeof () ;
	printf("사이즈: %zu \n", sizeof(*ary) / sizeof(int));
	func1(ary);
	return 0;
}
#endif

#if 0
void print_ary3(int (*a)[6], int r) {
	for (int i = 0; i < r; i++) {
		for (int j = 0; j < SIZE(*a); j++) {
			printf("%3d", a[i][j]);
		}
		printf("\n");
	}
}
int main(void) {
	int a[2][6] = { 1,2,3,4,5,6,7,8,9,10,11,12 };
	print_ary3(a, SIZE(a));
	return 0;
}
#endif


#if 0

int main(void) {
	int a = 0, b = 5;
	int* ap = &a, * bp = &b;
	int** app = &ap, ** bpp = &bp;
	printf("default: %d %d %p %p %p %p\n", a, b, ap, bp, app, bpp);
	exchange0(&a, &b);
	printf("exchange0: %d %d %p %p %p %p\n", a, b, ap, bp, app, bpp);
	exchange1(&ap, &bp);
	printf("exchange1: %d %d %p %p %p %p\n", a, b, ap, bp, app, bpp);
	exchange2(&app, &bpp);
	printf("exchange2: %d %d %p %p %p %p\n", a, b, ap, bp, app, bpp);
	exchange3(&ap, &bp);
	printf("exchange3: %d %d %p %p %p %p\n", a, b, ap, bp, app, bpp);
	exchange4(&app, &bpp);
	printf("exchange4: %d %d %p %p %p %p\n", a, b, ap, bp, app, bpp);
	exchange5(&app, &bpp);
	printf("exchange5: %d %d %p %p %p %p\n", a, b, ap, bp, app, bpp);
	return 0;
}
#endif
#if 0 
int main(void) {
	return 0;
}
#endif
#if 0 
int main(void) {
	return 0;
}
#endif
#if 0 
int main(void) {
	return 0;
}
#endif