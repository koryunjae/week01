#include "day08_lib.h"
#include "day04_lib.h"


#if  0
void print_ary(char** pary, int size) {
	for (int i = 0; i < size; i++) {
		printf("%s\n", pary[i]);
	}
}
int main(void) {
	char* pary[5] = { "dog", "elephant", "horse", "tiger", "lion" };
	print_ary(pary, SIZE(pary));
	printf("%zu\n", SIZE(pary));
	return 0;
}
#endif
#if 0 
void print_ary5(int** pary, int r) {
	for (int i = 0; i < r; i++) {
		for (int j = 1; j < *pary[i] + 1; j++) {
			printf("%3d", pary[i][j]);

		}printf("\n");
	}

}
int main(void) {
	int ary1[] = { 5, 1,2,3,4,14 };
	int ary2[] = { 3, 11,12,13 };
	int ary3[] = { 4, 21,22,23,24 };
	int* pary[3] = { ary1, ary2, ary3 };

	print_ary5(pary, SIZE(pary));
	return 0;
}
#endif
#if 0 
int func_add(int a, int b) {
	return a + b;

}
int main(void) {
	int a = 10, b = 20;
	int (*p)(int a, int b) = func_add;
	printf("%d\n", p(10, 20));
	return 0;
}
#endif

#if 0 
int sum_ary(int* a, int n) {
	int sum = 0;
	for (int i = 0; i < n; i++) {
		sum += a[i];
	}
	return sum;
}

typedef struct op_t {
	int (*func)(int, int);

	char* fname;
	int res;

}op_t;
int main(void) {
	op_t arr[] = {
		{sum, "sum"},
	{ sub, "sub" },
	{ mul, "mul" },
	{ divi, "divi" },
	{ mod, "mod" }

	};
	/*int (*func[])(int, int) = { sum, sub, mul, divi, mod };
	int res[6] = { 0 };
	char* fname[] = { "sum", "sub", "mul", "div", "mod", "tot" };*/
	int a = 10, b = 20;
	int tot = 0;
	//for (int i = 0; i < SIZE(arr); i++) {
	//	arr.res[i] = arr[i].func(a, b);
	//}
	/*res[5] = sum_ary(res, SIZE(res));*/
	for (int i = 0; i < SIZE(arr); i++) {
		arr[i].res = arr[i].func(a, b);
		printf("%s : %d\n", arr[i].fname, arr[i].res);
		tot += arr[i].res;
	}
	printf("tot : %d\n", tot);

	return 0;
}
#endif
#if 0 

int main(void) {
	int ary[] = { 8, 5, 2, 12, 4, 9, 4, 6, 10, 3 };
	print_ary(ary, SIZE(ary));
	sort_ary(ary, SIZE(ary), comp_asc);
	print_ary(ary, SIZE(ary));
	sort_ary(ary, SIZE(ary), comp_desc);
	print_ary(ary, SIZE(ary));
	return 0;
}
#endif
#if 0 
void menu(int (*func[])(int x, int y)) {
	int n = 0, a = 0, b = 0;
	printf("1.sum 2.sub 3.mul 4.div 5.mod 0.exit\n");
	for (;;) {
		printf("Select menu: ");
		(void)scanf("%d", &n);
		if (!n) break;
		printf("input a, b: ");
		(void)scanf("%d %d", &a, &b);
		printf("result: %d\n", func[n - 1](a, b));
	}
}
int main(void) {
	int (*func[])(int x, int y) = { sum, sub, mul, divi, mod };
	menu(func);
	return 0;
}
#endif

#if 0 
int (*get_func(void))(int, int) {
	static int (*func[])(int x, int y) = { NULL, sum, sub, mul, divi, mod };
	int num = 0;
	printf("1. µ¡¼À 2. »¬¼À 3. °ö¼À 4. ³ª´°¼À (¸ò) 5. ³ª´°¼À(³ª¸ÓÁö) 0. Á¾·á\nÀÔ·Â : ");
	(void)scanf("%d", &num);
	return func[num];
}

void input(int* a, int* b) {
	printf("µÎ Á¤¼ö ÀÔ·Â: ");
	(void)scanf("%d %d", a, b);
}
int main(void) {

	int (*func)(int, int) = NULL;
	int input1, input2;

	while (func = get_func()) {
		input(&input1, &input2);
		printf("¿¬»ê °á°ú: %d\n", func(input1, input2));
	}
	return 0;
}
#endif
#if 0
void swap2(void* a, void* b, int size) {
	char temp = 0;
	for (int i = 0; i < size; i++) {
		temp = ((char*)a)[i];
		((char*)a)[i] = ((char*)b)[i];
		((char*)b)[i] = temp;

	}
}
int main(void) {
	int ia = 10, ib = 20;
	char ca = 'A', cb = 'B';
	double da = 3.14, db = 0.125;

	printf("%c %c %d %d %.3f %.3f\n",
		ca, cb, ia, ib, da, db);

	swap2(&ca, &cb, sizeof(char));
	swap2(&ia, &ib, sizeof(int));
	swap2(&da, &db, sizeof(double));

	printf("%c %c %d %d %.3f %.3f\n",
		ca, cb, ia, ib, da, db);
	return 0;
}
#endif
#if 0 
int compInt(const void* a, const void* b) {
	if (*(int*)a > *(int*)b) return 1;
	if (*(int*)a < *(int*)b) return -1;
	return 0;
}
int main(void) {
	int arr[] = { 3,5,7,8,2,3,4,9,6 };
	print_ary(arr, SIZE(arr));
	qsort(arr, SIZE(arr), sizeof(arr[0]), compInt);
	print_ary(arr, SIZE(arr));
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