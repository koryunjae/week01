#include <stdio.h>

#if 0
int threefive(int num) {
	if ((num % 3 == 0) || (num % 5 == 0))
		return 1;
	else return 0;
}
int foureight(int num) {
	return (num >= 4 && num <= 8);
}
int main(void) {
	int a = 10;
	int b,c;
	b=threefive(a);
	c = foureight(a);
	printf("%d %d \n", b,c);
	return 0;
}
#endif
#if 0
unsigned int setBit(unsigned int num, int bitPosition) {
	unsigned int res = 0;
	unsigned int mask = 0x1 << bitPosition;
	res = num | mask;
	return res;
}
unsigned int clearBit(unsigned int num, int bitPosition) {
	unsigned int res = 0;
	unsigned int mask = 0x1 << bitPosition;
	res = num - (num & mask); //res = num & ~(1<<bitPosition);
	return res;
}
unsigned int toggleBit(unsigned int num, int bitPosition) {
	unsigned int res = 0;
	unsigned int mask = 0x1 << bitPosition;
	//res = (a > b) ? a : b;
	res = (mask > 0) ? (num - (num & mask)) : (num + mask);  //한줄수정본 (아직 너무 복잡하시다함 )
	/*
	if (mask > 0) {
		res = num - (num & mask); //1 이면 뻄
	}
	else res = num + mask; //0이면 더함 
	*/
	return res; //num ^(1<<bitPosition);
}
unsigned int setBits(unsigned int num, int start, int count) {
	unsigned int res = 0;
	unsigned int mask = ((1 << count) - 1) << start;
	res = num | mask;
	return res;
}
unsigned int clearBits(unsigned int num, int start, int count) {
	unsigned int res = 0;
	unsigned int mask = ((1 << count) - 1) << start;
	res = num & ~mask;
	return res;
}
unsigned int toggleBits(unsigned int num, int start, int count) {
	unsigned int res = 0;
	unsigned int mask = ((1 << count) - 1) << start;
	res = num ^ mask;
	return res; //num ^(1<<bitPosition);
}
unsigned int oneGenerator(int bitPosition) {
	unsigned int res = 0;
	unsigned int mask = 0x1;
	unsigned int tmpmask = 0;
	for (size_t i = 0; i < bitPosition; i++)
	{
		tmpmask = mask << i;
		res += tmpmask;
	} // (1<<count) -1
	return res;
}
static unsigned int checkBit(unsigned int num, int bitPosition) {
	unsigned int res = 0;
	unsigned int mask = 0x1 << bitPosition;
	res = ((mask & num) > 0);
	return res;
}
int main(void) {
	unsigned int num = 0b10101010;
	unsigned int x = 0, bitPosition;
	unsigned int a, b, c;
	a = setBits(num, 2,3); //2번비트를 1로 만들기 E
	b = clearBits(num, 4,2); //1 번비트를 0으로 만들기 8
	c = toggleBits(num, 1,5); //3번비트를 토글하기 2
	
	printf("%X %X %X\n", a, b, c);
	//d = oneGenerator(5);//11111 1F
	printf("enter a number: ");
	scanf_s("%u", &x);
	printf("enter bit position to check (0-31): ");
	scanf_s("%u", &bitPosition);
	printf("Bit 1 of number %d is %d\n", x, checkBit(num, bitPosition));

	return 0;
}

#endif

#if 0
int main(void) {
	int a, b, res;
	a = 10;
	b = 20;
	res = (a > b) ? a : b; //매크로만들때씀 expression - 함수 argrument  ,리턴, 식이 사용되는 모든곳 
	printf("%d\n", res);

	if (a > b) { //이게 더 move2개적음  if statement 
		res = a;
	}
	else res = b;
	printf("%d\n", res);
	return 0;
}
#endif
#if 0
int main(void) {
	int a = 30;
	int res1, res2, res3;
	res1 = (a > 10) && (a < 20);
	res2 = (a < 10) || (a > 20);
	res3 = !(a >= 30);
	printf("%d %d %d \n", res1, res2, res3);
	return 0;
}

#endif 
#if 0 
	int main(void) {
		int c[3] = { 1,4,6 };
		int* p = c;
			printf("%d %d\n", *p, *p++);
			printf("%d %d\n", *p, (*p)++);
			printf("{");
			for (size_t i = 0; i < 3; i++)
			{
				printf("%d ", c[i]);
			}
			printf("}");
		return 0;
	}
#endif
#if 0
void func(const char* p) {

}
int main(void) {
	char str[10] = "apple";
	func(str);
	return 0;
	
}
#endif

#if 0
int main(void) {
	int a[5] = { 1,2,3,4,5 };
	printf("%d %d %d", a, &a, a[0]);
	return 0;
}
#endif

#if 0
int main(void) {
	//const int a = 100;
	//int*p = &a ;
	//*p = 10;

	printf("%d ", a);

	return 0;

}
#endif
#if 0
int main(void) {
	int num = 10;
	int* p = &num;
	printf("%zu %zu\n", sizeof(num), sizeof(p));
	printf("%p %p ", p, &num);
	printf("%d %d\n", *p, num);

	return 0;

}
#endif 