#include "day04_lib.h"

void print_ary(int* arr, int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
}
void get_data(int* arr, int n) {
	for (int i = 0; i < n; i++) {
		(void)scanf("%d", &arr[i]); // scanf("%d", arr + i);
	}
	return;
}
void swap(int* ap, int* bp) {
	int temp = 0;
	temp = *ap;
	*ap = *bp;
	*bp = temp;
	return;
}

int find_min(int* arr, int size) {
	int minv = arr[0];
	for (int i = 1; i < size; i++) {
		if (minv > arr[i]) minv = arr[i];
	}
	return minv;
}
int find_max(int* arr, int size) {
	int maxv = arr[0];
	for (int i = 1; i < size; i++) {
		if (maxv < arr[i]) maxv = arr[i];
	}
	return maxv;
}

int sum_ary(int* arr, int size) {
	int temp = 0;
	for (int i = 0; i < size; i++) {
		temp += arr[i];
	}
	return temp;
}

int avg_ary(int* arr, int size) {
	int temp = 0;
	for (int i = 0; i < size; i++) {
		temp += arr[i];
	}
	return temp / size;
}