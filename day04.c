#include "day04_lib.h"
#if 0

int select_menu(void) {
	int num = 0;
	printf("+--------------+\n");
	printf("+ 1. Find Min  +]\n");
	printf("+ 1. Find Max  +]\n");
	printf("+ 1. Sum       +]\n");
	printf("+ 1. Avg       +]\n");
	printf("+--------------+]\n");
	printf("+ 1. Find Min  +]\n");
	printf("+ Input Num:   +]\n");
	scanf("%d", &num);
	return num;
}

int main(void) {
	int no = 0;
	int arr[5] = { 8,4,2,9,5 };
	int (*p[])(int*, int) = {0, find_min, find_max, sum_ary, avg_ary };
	while (no = select_menu()) {
		printf("%d\n", p[no](arr, SIZE(arr)));
		/*switch (no) {5
		case 1:
			printf("%d\n", find_min(arr, SIZE(arr)));
			break;
		case 2:
			printf("%d\n", find_max(arr, SIZE(arr)));
			break;
		case 3:
			printf("%d\n", sum_ary(arr, SIZE(arr)));
			break;
		case 4:
			printf("%d\n", avg_ary(arr, SIZE(arr)));
			break;
		}*/
	}
}
#endif
#if 0
int main(void) {
	int arr[5] = { 10,2,8,6,4 };
	int (*fp)(int*, int) = find_max;
	printf("min = %d\n", fp(arr, SIZE(arr)));
	int (*fparr[])(int*, int) = { find_min, find_max, sum_ary, avg_ary };
	for (size_t i = 0; i < 4; i++)
	{
		printf("%d\n", fparr[i](arr, SIZE(arr)));
	}
	print_ary(arr, SIZE(arr));
	printf("arr[3] - arr[0] = %d\n", (&arr[3] - &arr[0]));
	//printf("min = %d\n", find_min(arr, SIZE(arr)));
	//printf("max = %d\n", find_max(arr, SIZE(arr)));
	//printf("sum = %d\n", sum_ary(arr, SIZE(arr)));
	//printf("avg = %d\n", avg_ary(arr, SIZE(arr)));
}
#endif
#if 0

void swapptr(int* ap, int* bp) {
	int* temp = 0;
	temp = ap;
	ap = bp;
	bp = temp;
	return;
}

int main(void) {

	int a = 10, b = 20;
	printf("a = %d, b = %d \n", a, b);
	swapptr(&a, &b);
	printf("a = %d, b = %d \n", a, b);
	return 0;

}
#endif
#if 0
int main(void) {
	char str[30] = "";
	scanf("%s", str);
	printf("%s %d\n", str, sizeof(str));
	return 0;
}
#endif 
#if 0

int avgscore(int (*arr)[5]) {
	int score = 0;
	printf("사이즈는 %d\n", SIZE(*arr));
	for (int i = 0; i < SIZE(*arr); i++) {
		scanf("%d", *arr + i);

	}
	for (int i = 0; i < SIZE(*arr); i++) {
		score += *(*arr + i);
	}
	score /= SIZE(*arr);
	return score;
}
void print_ary2(int (*arr)[5]) {
	// sizeof(*arr)/sizeof(**arr)
	for (int i = 0; i < SIZE(*arr); i++) {
		printf("%p ", arr[i]);
	}
	printf("\n");
}

int main(void) {

	int arr[5] = { 0 };
	int(*p)[5] = &arr;
	int score = 0;
	printf("%p %p\n", &arr, &arr + 1);
	printf("%p %p\n", arr, arr + 1);
	printf("%d %d %d %d\n", sizeof(arr), sizeof(&arr), sizeof(p), sizeof(*p));
	//print_ary2(p);
	printf("%d", score = avgscore(p));
	return 0;

}
#endif 

#if 0

int main(void) {
	int arr[5] = { 0 }; //int arr[5] = { [3] = 100 } 이러면 3번인덱스만 초기화되는데 나머지는 다 0으로 초기화됨 
	get_data(arr, SIZE(arr));
	print_ary(arr, SIZE(arr));
	return 0;
}

#endif 