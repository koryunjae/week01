#include "day09_lib.h"

int compInt(const void* a, const void* b) {
	if (*(int*)a > *(int*)b) return 1;
	if (*(int*)a < *(int*)b) return -1;
	return 0;
}

int compDouble(const void* a, const void* b) {
	if (*(double*)a > *(double*)b) return 1;
	if (*(double*)a < *(double*)b) return -1;
	return 0;
}

int compString(const void* a, const void* b) {
	/*if (**(char**)a > **(char**)b) return 1;
	if (**(char**)a < **(char**)b) return -1;
	return 0;*/
	return strcmp(*(char**)a, *(char**)b); // 오름차순
}

int compString2(const void* a, const void* b) {
	/*if (**(char**)a > **(char**)b) return 1;
	if (**(char**)a < **(char**)b) return -1;
	return 0;*/
	return strcmp((char*)a, (char*)b); // 오름차순
	//return strcmp(*(char(*)[10])a, *(char(*)[10])b);
} 
void print_aryD(double* arr, int size) {
	for (int i = 0; i < size; i++) {
		printf("%.1f ", arr[i]);
	}
	printf("\n");
}

void print_aryS(char** arr, int size) {
	for (int i = 0; i < size; i++) {
		printf("%s ", arr[i]);
	}
	printf("\n");
}

void print_aryS2(char (*arr)[10], int size) {
	for (int i = 0; i < size; i++) {
		printf("%s ", arr[i]);
	}
	printf("\n");
}

int compInt2(const void* a, const void* b) {
	if (*((int*)a+2) > *((int*)b+2)) return -1;
	if (*((int*)a + 2) < *((int*)b + 2)) return 1;
	return 0;
}
