#include "day06_lib.h"

char* mystrcpy2(char* to, const char* from) {
	char* start = to;
	for (; *to = *from; *to++, *from++);
	return start;
}