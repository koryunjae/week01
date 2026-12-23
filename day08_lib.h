//#pragma once
#ifndef __DAY08_LIB_H__
#define __DAY08_LIB_H__
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#define TESTA 0
#define SIZE(a) (sizeof(a)/ sizeof((a)[0]))
int comp_asc(int a, int b);
int comp_desc(int a, int b);
void sort_ary(int* ary, int size, int (*comp)(int, int));
int sum(int, int);
int sub(int, int);
int mul(int, int);
int divi(int, int);
int mod(int, int);
#endif