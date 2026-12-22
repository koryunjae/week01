//#pragma once
#ifndef __DAY07_LIB_H__
#define __DAY07_LIB_H__
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#define TESTA 0
#define SIZE(a) (sizeof(a)/ sizeof((a)[0]))
void exchange0(int* a, int* b);
// ap, bp 변수의 주소를 전달 받아 a, b값을 교환하는 함수
void exchange1(int** x, int** y);

// app, bpp 변수의 주소를 전달 받아 a, b값을 교환하는 함수
void exchange2(int*** x, int*** y);

// ap, bp 변수의 주소를 전달 받아 ap, bp값을 교환하는 함수
void exchange3(int** x, int** y);

// app, bpp 변수의 주소를 전달 받아 ap, bp값을 교환하는 함수
void exchange4(int*** x, int*** y);

// app, bpp 변수의 주소를 전달 받아 app, bpp값을 교환하는 함수
void exchange5(int*** x, int*** y);
#endif