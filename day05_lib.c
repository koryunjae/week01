#include "day04_lib.h"
#include "day05_lib.h"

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

char* my_gets(char* str, int n) {
	for (int i = 0; i < n; i++) {
		str[i] = getchar();
		if (str[i] == '\n') { str[i] = '\0'; return str; }
	}
	str[n - 1] = '\0';
	return str;
}
char* to_upper(char* str) {
	char* start = str;
	do {
		if (*str >= 'a' && *str <= 'z')
		{
			*str -= 'a'-'A';
		};
	} while (*str++ != '\0');
	return start;
}