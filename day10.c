#include "day10_lib.h"
#include "day09_lib.h"
#include "day04_lib.h"

#if 0 
int main(void) {
	/*IP_t a;
	printf("%zu", sizeof(a));*/
	bit_t x = { 8,9,10 };
	x.a = 6;
	x.b = 7;
	printf("%d %d %d\n", x.a, x.b, x.c);
	printf("%zu", sizeof(x));
	return 0;
}
#endif
#if 0 

int main(void) {
	int n;

	student4_t stu[5] = { 0 };
	student4_t* stup = NULL;
	(void)freopen("student.txt", "r", stdin);
	(void)scanf("%d", &n);
	stup = (student_t*)calloc(n, sizeof(student4_t));
	input_student4(stup, n);
	print_student4(stup, n);
	free(stup);
	stup = NULL;

	return 0;
}
#endif
#if 0
int main(void) {
	profile_t p1 =  {20, 175, "Tom", {1,2,3,4,5}};
	student3_t A = { &p1, 1,4.5 };
	print_student3(&A);
	//print_ary(A.pf->scores, SIZE(A.pf->scores));
	//int* arr = A.pf->scores;

	return 0;
}
#endif
#if 0
void print_student2(student2_t *A) {
	/*printf("%d, %.1f, %s, ", (*A).pf.age, A->pf.height, A->pf.name);
	print_ary(A->pf.scores, SIZE(A->pf.scores));*/
	profile_t* temp = &A->pf;
	printf("%d, %.1f, %s\n", temp->age, temp->height, temp->name);
	printf("%d, %.1f, %s\n", A->pf.age, A->pf.age, A->pf.age);
	print_profile1(A->pf);
	//print_profile2(&(A->pf));
	printf("%d, %.1f\n", A->num, (*A).grade);
}
int main(void) {
	student2_t A = { {20, 175, "Tom", {1,2,3,4,5}}, 1,4.5 };
	print_student2(&A);
	return 0;
}
#endif


#if 0 
/*
char name[20] = "Tom";
name = "Jerry"; (X) // name 은 포인터 상수이기 때문에 l-value 로 사용할 수 없음
name[0] = 'X'; (0) //  name dms R/W 가 가능한 메모리이기에 name[0]은 l-value로 사용가능
char* name = "Tom";
name = "Jerry" (0) //name 은 포인터 변수이기 때문에
name[0] = 'X'; (x) //name 에 저장된 수조는 .rodata 의 영역의 주소이기 때문에 name[0]은 l-value로 사용불가
char arr[20] = "Jerry"l
name = arr;
name[0] = 'x'; (0)
*/


int main(void) {
	profile_t pf1 = { 20,175,"홍길동", {1,2,3,4,5} }; // char [] 를 char*로 바꾸면 내용못바꿈 
	pf1.name = "김개똥";
	//pf1.name[0] = 'X';
	//pf1.name[1] = 'c'; // 엑세스 위반
	print_profile2(&pf1);
	
	return 0;
}
#endif

#if 0

//구조체 변수선언
struct student A;
student_t B;

//typedef의 사용
int* a, b;//int* a; int b;
typedef int* ip_t;
ip_t c, d; // int* c; int* d;
int arr[5] = { 1,2,3,4,5 }, brr[5] = { 5,4,3,2,1 };

typedef int ia5_t[5];
ia5_t crr, drr;
int main(void) {
	print_ary(arr, SIZE(arr));
	print_ary(brr, SIZE(brr));
	return 0;
}
#endif
#if 0
student_t func(student_t temp) {
	temp = (student_t){ 3,4.2 };
	return temp;
}
student_t func2(student_t* temp) {
	*temp = (student_t){ 4,4.0 };
	return *temp;
}
student_t* func3(student_t* temp) {
	*temp = (student_t){ 5,4.1 };
	return temp;
}
int main(void) {
	//구조체 변수선언

	struct student A = { 1, 4.5 };
	student_t B = { 2,4.3 };
	student_t* C =  NULL ;
	/*if (A == B) { // 비교연산 불가능 

	}*/
	//A = B;
	//printf("num = %d, grade = %.1f\n", A.num, A.grade);
	//printf("num = %d, grade = %.1f\n", B.num, B.grade);
	//A = func(B);
	//printf("num = %d, grade = %.1f\n", A.num, A.grade);
	//printf("num = %d, grade = %.1f\n", B.num, B.grade);
	//A = func2(&B);
	//printf("num = %d, grade = %.1f\n", A.num, A.grade);
	//printf("num = %d, grade = %.1f\n", B.num, B.grade);
	C = func3(&B); // b의주소로 들어가서 값 변경후 주소를 c에 복사
	A = *func3(&B); // b의 주소로 들어가서 값 변경후 주소를 참조해서 값만 A 에 복사
	C->num = 10; // c의주소에있는 num 값 10으로 변경, B도같은주소라 영향 , A는 영향 X
	printf("num = %d, grade = %.1f\n", A.num, A.grade);
	printf("num = %d, grade = %.1f\n", B.num, B.grade);
	printf("num = %d, grade = %.1f\n", C->num, C->grade); // (*C).num, (*C).grade
	printf("%zu\n", sizeof(A));
	printf("%zu\n", sizeof(B));
	printf("%zu\n", sizeof(C));
	printf("%zu\n", sizeof(*C));
	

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