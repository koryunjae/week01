#include "day04_lib.h"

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