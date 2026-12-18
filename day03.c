#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
#if 1
void posnsum() {
	int num = 0, snum = 0;
	while (printf("Input num :") && scanf("%d", &num) && num != 0) {
		if (num < 0) continue;
		snum += num;
	}
	printf("Sum of input num is : %d \n", snum);
	return 0;
}

void checkpwd() {
	int pwd = 0;
	for (size_t i = 0; i < 3; i++)
	{
		printf("input pwd: ");
		scanf("%d", &pwd);
		if (pwd == 1357) {
			return printf("로그인 성공!\n");
		}
	}
	return printf("관리자에게 문의하세요.\n");
}

void numlength() {
	int num = 0, length = 1;
	printf("input number between 1 ~ 10000000 : ");
	scanf("%d", &num);
	if (num >= 1 && num <= 10000000) {
		while (num / 10) {
			num /= 10;
			length++;
		}
		return printf("length of number is : %d\n", length);
	}
	return printf("number out of range!\n");
}
void revnum() {
	int num = 0, length = 0, lnum = 0;
	int arr[8] = { 0 };
	printf("input number between 1 ~ 10000000 : ");
	scanf("%d", &num);
	if (num >= 1 && num <= 10000000) {
		while (num) {
			lnum = num % 10;
			arr[length] = lnum;
			num /= 10;
			length++;
		}
		for (size_t i = 0; i < length; i++)
		{
			printf("%d", arr[i]);
		}
		return 0;
	}
	return printf("number out of range!\n");
}
int main(void) {
	revnum();
	return 0;
}
#endif
#if 0 
int main(void) {
	for (int i = 1; i < 10; i++) {
		for (int k = 0; k < (10 - i) / 2; k++) {
			printf(" ");
		}
		for (int j = 0; j < i; j++) {
			printf("*");
		}
		for (int l = 0; l < (10 - i) / 2; l++) {
			printf(" ");
		}
		printf("\n");
	}
	return 0;
}
#endif
#if 0
//10 보다 작거나 같은정수입력, 10보다 큰 경우 다시 입력받아야함
int getNumber1(void) {
	int num = 0;
	printf("input num: ");
	scanf_s("%d", &num);
	while (num > 10) {
		printf("input num again less than 10: ");
		scanf_s("%d", &num);
	}
	return num;
}
int getNumber2(void) {
	int num = 0;
	do {
		printf("input num: ");
		scanf_s("%d", &num);
	} while (num > 10);
	return num;
}
int main(void) {
	int num = 0;
	printf("input num that is less than 10 is : %d\n", num = getNumber1());
	return 0;
}
#endif
#if 0
int evenodd(int num) {
	if (num % 2 == 0)
		return 1;
	else return 0;
	// return (num % 2 == 0) ? 1 : 0;
	//printf("%s", (num %2) ? "홀수" : "짝수");
}

char* evenoddarr(int num) {
	char* arr[2] = { "even", "odd" };
	return arr[num % 2];
}

int ismultiple(int num) {
	if (num % 2 == 0)
		return 2;
	else if (num % 3 == 0)
		return 3;
	else if (num % 5 == 0)
		return 5;
	else return 0;
}

const char* scoreidc() {
	int score = 0;
	printf("Input score: ");
	scanf_s("%d", &score);
	if (score >= 0 && score <= 100) {
		if (score >= 70)
			return "합격입니다.";
		if (score < 60)
			return "불합격입니다.";
		return "재시험보세요.";
	}
	return "점수는 0에서 100점 사이입니다.";

}
int main(void) {
	//int a = 45, b = 46;
	const char* c = scoreidc();
	//("a is : %d, b is : %d\n", a, b);
	//printf("If number is even, return 1 else return 0... a: %d, b: %d\n", evenodd(a), evenodd(b));
	printf("%s\n감사합니다.", c);
	return 0;
}
#endif 
#if 0	
const char* ifgrade() {
	int score = 0;
	printf("점수를 입력하세요: ");
	scanf_s("%d", &score);
	if (!isscorevalid(score))
		return "점수는 0에서 100사이입니다.";
	if (score >= 90)
		return "A";
	if (score >= 80)
		return "B";
	if (score >= 70)
		return "C";
	if (score >= 60)
		return "D";
	return "F";
}
const char* switchgrade() {
	int score = 0;
	printf("점수를 입력하세요: ");
	scanf_s("%d", &score);
	if (!isscorevalid(score))
		return "점수는 0에서 100사이입니다.";
	switch (score / 10)
	{
	case 10:
		return "A";
		break;
	case 9:
		return "A";
		break;
	case 8:
		return "B";
		break;
	case 7:
		return "C";
		break;
	case 6:
		return "D";
		break;
	default:
		return "F";
		break;
	}
}

const char* arrgrade() {
	int score = 0;
	printf("점수를 입력하세요: ");
	scanf_s("%d", &score);
	char* sarr[11] = { "A", "A", "B", "C", "D", "F", "F","F","F","F","F" };
	return (isscorevalid(score)) ? (sarr[10 - (score / 10)]) : "점수는 0에서 100사이입니다.";
}
int isscorevalid(int score) {
	return (score >= 0 && score <= 100);
}
int main(void) {
	printf("%s\n", arrgrade());
	return 0;
}
#endif 
#if 0
int main(void) {
	int a = 0x33CC33CC;
	int a1 = 0x0, a0 = 0x0, af = 0x0;

	a1 = a | ((1 << 0) | (1 << 5) | (3 << 21)); // change 0 5 21 22 bit to 1
	a0 = a & (~((1 << 0) | (1 << 5) | (3 << 21))); // change 0 5 21 22bit to 0
	af = a ^ ((1 << 0) | (1 << 5) | (3 << 21)); // flip 0 5 21 22 bit 

	printf("a= %X a1= %X a0= %X af=%X\n", a, a1, a0, af);
	return 0;

}
#endif

#if 0
int main(void) {
	int a = 3, b = 5;
	b = a++;
	b = ++a;
	return 0;
}
#endif
#if 0
int main(void) {
	int a = 24, b = 5;
	//a %= b -= 1;
	a = a % (b = b - 1); //파이썬은 대입식 대입문 구분 c 에서는 이렇게 = 넣어도됨 
	printf("%d %d\n", a, b);
}
#endif
#if 0
int threefive(int num) {
	return (num % 3 == 0 || num % 5 == 0);
}

int foureight(int num) {
	return (num >= 4 && num <= 8);
}
int threenine(int num) {
	return (uint32_t)(num - 3) <= 6;
}
int main(void) {
	int num = 15;
	printf("input num: %d\n", num);
	printf("1이면 3의배수 또는 5의배수입니다: %d\n", threefive(num));
	printf("1이면 4와 8사이에 있습니다: %d\n", foureight(num));

	//printf("%d %d\n", 100 / 6, 100 % 4);
	return 0;

}
#endif