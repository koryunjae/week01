#include "day06_lib.h"


#if 1
int main(void) {
	char str1[20];
	char str2[20] = "watermelon";
	mystrcpy2(str1, str2);
	printf("%s %s\n", str1, str2);

	return 0;
}
#endif
#if 0

int main(void) {
	const char* dessert = "apple"; //rodata 변경은 컴파일에선 모르고 런타임에서 에러남 0xc0000005
	char fruit[20] = "banana";
	dessert = "banana";
	printf("%p, %p\n", dessert, fruit);
	printf("%c", dessert[0]);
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
int main(void) {
	return 0;
}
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

v
#endif