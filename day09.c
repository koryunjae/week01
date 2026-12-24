#include "day09_lib.h"
#include "day08_lib.h"
#include "day04_lib.h"

#if 1 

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