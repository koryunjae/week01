#include "day04_lib.h"


#if 1	
char* mystrcpy(char* to, const char* from) {
	char* save = to;
	int i = -1;
	do
	{
		i++;
		save[i] = from[i];
	} while (from[i]);
	/*for (int i = 0;; i++)
	{
		save[i] = from[i];
		if (from[i] == 0) {
			save[i] = from[i];
			break;
		}
	}*/
	return save;
}
int main(void) {
	char str1[80] = "cat";
	char str2[80];
	strcpy(str1, "tigerASDDADFAF");
	mystrcpy(str2, str1);
	printf("%s, %s\n", str1, str2);

	char str[80];

	printf("문자열 입력 : ");
	gets(str);
	puts("입력된 문자열 : ");
	puts(str);
	return 0;
}
#endif

#if 0	
int main(void) {
	char str[20] = "apple";
	char str2[20];
	char temp;
	//(void)freopen("data01.txt", "r", stdin);
	(void)scanf("%s", str2); //엔터키안읽음 
	(void)scanf(" %c", &temp); //엔터키도 읽음 앞에 공백넣으면 안읽음 
	printf("[%s] [%c]\n", str2, temp);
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

