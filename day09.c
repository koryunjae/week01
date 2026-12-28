#include "day09_lib.h"
#include "day08_lib.h"
#include "day04_lib.h"
#include "day06_lib.h"

#if 0
#define MAX_N 10
int main(void) {
	int* pi = NULL;
	//double* pd = NULL;
	pi = (int*)malloc(MAX_N * sizeof(int));
	if (pi == NULL) {
		printf("메모리 부족");
		exit(1);
	}
	get_data(pi, MAX_N);
	print_ary(pi, MAX_N);
	free(pi);
	pi = NULL;

	if (pi == NULL) {
		printf("메모리 부족");
		exit(1);
	}
	//pd = (double*)malloc(10 * sizeof(double));
	//if (pd == NULL) {
	//	printf("메모리 부족");
	//	exit(1);
	//}
	//printf("%p %p\n", pi, pd);
	//free(pi); free(pd);
	return 0;
}
#endif
#if 0
#define MAX_N 10
int main(void) {
	int* pi = NULL;
	(void)freopen("data02.txt", "r", stdin);
	//double* pd = NULL;
	pi = (int*)calloc(MAX_N, sizeof(int));
	if (pi == NULL) {
		printf("메모리 부족");
		exit(1);
	}
	get_data(pi, MAX_N);
	print_ary(pi, MAX_N);
	free(pi);
	pi = NULL;

	//pd = (double*)malloc(10 * sizeof(double));
	//if (pd == NULL) {
	//	printf("메모리 부족");
	//	exit(1);
	//}
	//printf("%p %p\n", pi, pd);
	//free(pi); free(pd);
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
	char arr[][10] = { "banana", "orange", "kiwi", "apple", "mango" };
	print_aryS2(arr, SIZE(arr));
	qsort(arr, SIZE(arr), sizeof(arr[0]), compString2);
	print_aryS2(arr, SIZE(arr));
	//배열안에 캐릭터 포인터가 있고 그걸 따라가면 rodata 에 있는 배열이있음 하나하나 char 가리킴 
	// 캐릭터가 들어있어야되는데 포인터가들어있어서 ?
	return 0;
}
#endif

#if 0
//char (*qsort2(int* arr[4], int c))[4] {
//	for (int i = 0; i < 4; i++) {
//		for (int j = i + 1; j < 5; j++) {
//			compint(arr)
//		}
//	}
//
//}
int main(void) {
	int arr[5][4] = { 5, 3, 8, 10,
		9, 3, 2, 4,
		6, 12, 11, 1,
		7, 8, 20, 15,
		25, 1, 5, 7 };
	print_ary2(arr, SIZE(arr), SIZE(arr[0]));
	qsort(arr, SIZE(arr), sizeof(arr[0]), compInt2);
	print_ary2(arr, SIZE(arr), SIZE(arr[0]));
	return 0;
}
#endif
#if 0
#define MAX_N 10
int main(void) {
	int* pi = NULL;
	(void)freopen("data02.txt", "r", stdin);
	pi = (int*)realloc(NULL, MAX_N * sizeof(int));
	if (pi == NULL) {
		printf("메모리 부족");
		exit(1);
	}
	get_data(pi, MAX_N);
	print_ary(pi, MAX_N);
	free(pi);
	pi = NULL;

	//pd = (double*)malloc(10 * sizeof(double));
	//if (pd == NULL) {
	//	printf("메모리 부족");
	//	exit(1);
	//}
	//printf("%p %p\n", pi, pd);
	//free(pi); free(pd);
	return 0;
}
#endif
#if 0
#define STEP 4
int main(void) {
	int* pi = NULL;
	int count = 0;
	int used = 0;
	int temp = 0;
	(void)freopen("data02.txt", "r", stdin);
	while ((scanf("%d", &temp) == 1) && temp) {
		if (used == count) {
			count += STEP;
			pi = (int*)realloc(pi, count * sizeof(int));
			//pi = (int*)realloc(pi, MAX_N * sizeof(int));
			if (pi == NULL) {
				printf("메모리 부족");
				exit(1);

			}
		}
		pi[used++] = temp;
	}
	print_ary(pi, used);
	free(pi);
	pi = NULL;
	return 0;
}
#endif
#if 0
void free_str(char** str, int n) {
	for (int i = 0; i < n; i++)
		free(str[i]);
	free(str);
	str = NULL;
}
int main(void) {
	char temp[80];
	char** str = NULL;
	int n = 0;
	(void)freopen("data03.txt", "r", stdin);
	scanf("%d", &n);
	getchar();
	str = (char**)malloc(n * sizeof(char*));
	if (str == NULL) {
		exit(EXIT_FAILURE);
	}
	for (int i = 0; i < n; i++) {
		gets(temp);
		str[i] = (char*)malloc((strlen(temp) + 1));
		if (str[i] == NULL) {
			//free(str); // 권장
			free_str(str, i);
			exit(EXIT_FAILURE);
		}
		strcpy(str[i], temp);
		printf("%s\n", str[i]);
	}
	free_str(str, n);
	str = NULL;
	return 0;
}
#endif
#if 0
void free_str(char** str, int n) {
	for (int i = 0; i < n; i++)
		free(str[i]);
	free(str);
	str = NULL;
}
char** callocstr(char** str, int n) {
	str = (char**)calloc(n, sizeof(char*));
	if (str == NULL) {
		printf("메모리가 부족합니다. (1)");
		exit(0);
	}return str;
}
char** fillstr(char** str, char* temp, int n) {
	for (int i = 0; i < n; i++) {
		gets(temp);
		str[i] = (char*)malloc((strlen(temp) + 1));
		if (str[i] == NULL) {
			//free(str); // 권장
			free_str(str, i);
			exit(EXIT_FAILURE);
		}
		strcpy(str[i], temp);
	}return str;
}

void printstrr(char** str, int n) {
	for (int i = 0; i < n; i++) {
		printf("%s\n", str[i]);
	}
	for (int i = 0; i < n; i++) {
		free(str[i]);
	}
	free(str);

}
int main(void) {
	char temp[80];
	char** str = NULL;
	int n = 0;
	(void)freopen("data03.txt", "r", stdin);
	scanf("%d", &n);
	getchar();
	str = callocstr(str, n);
	str = fillstr(str, temp, n);
	printstrr(str, n);
	str = NULL;
	return 0;
}
#endif
#if 0 
int get_filesize(char* filename) {
	FILE* fp = fopen(filename, "rb");

	if (fp == NULL)
		printf("길이가 0인파일입니다\n");
	return -1;

	fseek(fp, 0, SEEK_END);
	long size = ftell(fp);

	printf("파일 크기: %ld Bytes\n", size);

	fclose(fp);
	return(int)size;

}
int main(void) {
	int fsize = get_filesize("data03.txt");
	char** str = NULL;
	str = (char**)calloc(fsize, sizeof(char));
	char temp[80];
	int n = 0;
	(void)freopen("data03.txt", "r", stdin);
	scanf("%d", &n);
	getchar();
	str = (char**)malloc(n * sizeof(char*));
	if (str == NULL) {
		exit(EXIT_FAILURE);
	}
	str[0] = (char*)malloc((fsize);

	if (str[0] == NULL) {
		//free(str); // 권장
		free_str(str, i);
		exit(EXIT_FAILURE);
	}//동적할당을 두번받아서 우리가했던거 똑같이 받아서 하는거랑 한번만 받아서 하는거 작성
	strcpy(str[i], temp);
	printf("%s\n", str[i]);
}
free_str(str, n);
str = NULL;
return 0;
return 0;

}
#endif
#if 0
// fopen()    파일 열기
// fclose(fp)    파일 닫기
// fseek(fp, 0, SEEK_END)    파일 위치를 끝으로 이동
// ftell(fp)    현재 파일 위치 반환
// rewind(fp)    파일 위치를 처음으로 이동

int get_filesize(char* filename) {
	FILE* fp = fopen(filename, "rb");
	if (fp == NULL)
		return -1;

	fseek(fp, 0, SEEK_END);
	long size = ftell(fp);

	fclose(fp);
	return (int)size;
}
int main(void) {

	char temp[80] = { 0 };
	char** str = NULL;  // char* 배열의 시작 주소를 저장할 변수 (char * str[N])
	int n = 0;
	int size = get_filesize("data.txt");
	printf("파일 크기: %ld Bytes\n", size);

	(void)freopen("data.txt", "r", stdin);
	(void)scanf("%d", &n);
	(void)getchar();
	str = (char**)malloc(n * sizeof(char*));
	if (str == NULL) {
		exit(EXIT_FAILURE);
	}
	str[0] = (char*)malloc(size);
	if (str[0] == NULL) {
		free(str);
		exit(EXIT_FAILURE);
	}
	for (int i = 0; i < n; ++i) {
		gets(temp);

		strcpy(str[i], temp);
		printf("%s\n", str[i]);
		//동적할당을 두번받아서 우리가했던거 똑같이 받아서 하는거랑 한번만 받아서 하는거 작성
	}
	free(str);
	str = NULL;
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

// a 배열은 func1이 종료되면 메모리가 반환되어 사용할 수 없다.
int* func1(void) {
	int a[10] = { 1,2,3,4,5,6,7,8,9,10 };
	return a;
}

// a 배열은 func2가 종료되어도 메모리가 반환되지 않는다.
// 프로그램 시작 전에 메모리가 할당되고, 종료 시 반환된다.
int* func2(void) {
	static int a[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	return a;
}

void print_data(int* data, int N) {
	int i;
	for (i = 0; i < N; i++) {
		printf("%d ", data[i]);
	}
	printf("\n");
}

int main(void) {
	int* temp;

	temp = func1();
	print_data(temp, 10);  // 오동작(정의되지 않은 동작)

	temp = func2();
	print_data(temp, 10);  // 정상 동작

	return 0;
}
#endif