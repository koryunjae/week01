#include "day06_lib.h"

char* mystrcpy2(char* to, const char* from) {
	char* start = to;
	for (; *to = *from; to++, from++);
	return start;
}

char* mystrcat(char* to, const char* append) {
	char* start = to;
	for (; *to; to++);
	while ((*to++ = *append++));
	return start;
}
#if TESTA
extern int a;
extern int b = 0;
void myfunc(void) {
	printf("myfunc : %d %d\n", a, b);
}
#endif

void print_ary2(int (*a)[4], int r, int c) {
	for (int i = 0; i < r; i++) {
		for (int j = 0; j < c; j++) {
			printf("%3d", a[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}

void get_data2(int (*a)[4], int r, int c) {
	for (int i = 0; i < r; i++) {
		for (int j = 0; j < c; j++) {
			scanf("%d", &a[i][j]);
		}
	}
}