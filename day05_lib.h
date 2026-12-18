//#pragma once //한번만인클루드 ?
#ifndef __DAY05_LIB_H__
#define __DAY05_LIB_H__
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#define SIZE(a) (sizeof(a)/ sizeof((a)[0]))
char* mystrcpy(char* to, const char* from);
char* my_gets(char* str, int n);
char* to_upper(char* str);
#endif
