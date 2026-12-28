//#pragma once //한번만인클루드 ?
#ifndef __DAY04_LIB_H__
#define __DAY04_LIB_H__
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
//#define SIZE(a) (sizeof(a)/ sizeof((a)[0]))
void print_ary(int* arr, int n);
void get_data(int* arr, int n);
void swap(int* ap, int* bp);
int find_min(int* arr, int size);
int find_max(int* arr, int size);
int sum_ary(int* arr, int size);
int avg_ary(int* arr, int size);
#endif