//#pragma once
#ifndef __DAY06_LIB_H__
#define __DAY06_LIB_H__
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#define TESTA 0
#define SIZE(a) (sizeof(a)/ sizeof((a)[0]))
char* mystrcpy2(char* from, const char* to);
char* mystrcat(char* to, const char* append);
void print_ary2(int (*a)[4], int r, int c);
void get_data2(int (*a)[4], int r, int c);
void myfunc(void);
#endif