//#pragma once
#ifndef __DAY09_LIB_H__
#define __DAY09_LIB_H__
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#define TESTA 0
#define SIZE(a) (sizeof(a)/ sizeof((a)[0]))
int compInt(const void* a, const void* b);
int compDouble(const void* a, const void* b);
void print_aryD(double* arr, int size);
int compString(const void* a, const void* b);
int compString2(const void* a, const void* b);
void print_aryS2(char (*arr)[10], int size);
int compInt2(const void* a, const void* b);
#endif