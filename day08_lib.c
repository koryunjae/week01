#include "day08_lib.h"
int comp_asc(int a, int b) {
	return (a > b);
}
int comp_desc(int a, int b) {
	return (a < b);
}
void sort_ary(int* ary, int size, int(*comp)(int, int)) {
	int temp;

	for (int i = 0; i < size - 1; i++) {
		for (int j = i + 1; j < size; j++) {
			if (comp(ary[i], ary[j])) {
				temp = ary[i];
				ary[i] = ary[j];
				ary[j] = temp;
			}
		}
	}
}



int sum(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

int divi(int a, int b)
{
    return a / b;
}

int mod(int a, int b)
{
    return a % b;
}

