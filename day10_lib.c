#include "day10_lib.h"
#include "day04_lib.h"

void print_profile1(profile_t pf1) {
	printf("%d, %.1f, %s, ", pf1.age, pf1.height, pf1.name);
	print_ary(pf1.scores, SIZE(pf1.scores));

}
void print_profile2(profile_t* pf1) {
	printf("%d, %.1f, %s, ", (*pf1).age, (*pf1).height, (*pf1).name);
	print_ary((*pf1).scores, SIZE((*pf1).scores));
	//printf("%d, %.1f, %s, ", pf1->age, pf1->height, pf1->name);
	//print_ary(pf1->scores, SIZE(pf1->scores));

}
void print_student2(student2_t* A) {
	/*printf("%d, %.1f, %s, ", (*A).pf.age, A->pf.height, A->pf.name);
	print_ary(A->pf.scores, SIZE(A->pf.scores));*/
	profile_t* temp = &A->pf;
	printf("%d, %.1f, %s\n", temp->age, temp->height, temp->name);
	//printf("%d, %.1f, %s\n", A->pf.age, A->pf.age, A->pf.age);
	print_profile1(A->pf);
	//print_profile2(&(A->pf));
	printf("%d, %.1f\n", A->num, (*A).grade);
}
void print_student3(student3_t* p) {
	profile_t* temp = p->pf;
	//printf("%d %.1f %s ",temp->age, (*(*p).pf).height, temp->name);
	print_profile1(*temp);
	//print_profile2(p->pf);
	printf("%d, %.1f\n", p->num, p->grade);
}

void input_student4(student4_t* stu, int size) {
	for (int i = 0; i < size; ++i) {
		(void)scanf("%d %d %d %d %s", &stu[i].id, &stu[i].scores[0], &stu[i].scores[1], &stu[i].scores[2], &stu[i].name);
		
	}
}
void input_student4b(student4_t* stu, int size) {
	while(size--){
		(void)scanf("%d %d %d %d %s", &stu->id, stu->scores, stu->scores + 1, stu->scores + 2, stu->name);
		++stu;
	}
}
void print_student4(student4_t* stu, int size) {
	for (int i = 0; i < size; i++) {
		printf("%d %d %d %d %s\n", stu[i].id, stu[i].scores[0], stu[i].scores[1], stu[i].scores[2], stu[i].name);
	}
}