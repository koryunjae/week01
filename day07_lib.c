#include "day07_lib.h"

void exchange0(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}
// ap, bp 변수의 주소를 전달 받아 a, b값을 교환하는 함수
void exchange1(int** x, int** y) {
	int temp = **x;
	**x = **y;
	**y = temp;
}

// app, bpp 변수의 주소를 전달 받아 a, b값을 교환하는 함수
void exchange2(int*** x, int*** y) {
	int temp = ***x;
	***x = ***y;
	***y = temp;
}

// ap, bp 변수의 주소를 전달 받아 ap, bp값을 교환하는 함수
void exchange3(int** x, int** y) {
	int* temp = *x;
	*x = *y;
	*y = temp;
}

// app, bpp 변수의 주소를 전달 받아 ap, bp값을 교환하는 함수
void exchange4(int*** x, int*** y) {
	int** temp = **x;
	**x = **y;
	**y = temp;

}

// app, bpp 변수의 주소를 전달 받아 app, bpp값을 교환하는 함수
void exchange5(int*** x, int*** y) {
	int* temp = *x;
	*x = *y;
	*y = temp;
}