//#pragma once
#ifndef __DAY10_LIB_H__
#define __DAY10_LIB_H__
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#define TESTA 0
#define SIZE(a) (sizeof(a)/ sizeof(*(a)))
//구조체 정의
typedef struct profile {
	int age;
	double height;
	const char* name; // 이름 포인터로 쓸꺼면 const 써주는게 사용자한테 친절한거 바꾸면 안된다고 알려주니까 
	int scores[5];
}profile_t;

typedef struct student {
	int num;
	double grade;
}student_t;

typedef struct student2 {
	profile_t pf;
	int num;
	double grade;
}student2_t;
typedef struct student3 {
	profile_t* pf;
	int num;
	double grade;
}student3_t;

typedef struct student4 {
	int id;
	int scores[3];
	char name[20];
}student4_t;


void print_profile1(profile_t pf1);
void print_profile2(profile_t* pf1);
void print_student2(student2_t* A);
void print_student3(student3_t* p);
void input_student4(student4_t* stu, int size);
void print_student4(student4_t* stu, int size);
void input_student4b(student4_t* stu, int size);

typedef struct IP {
	uint16_t version : 4;
	uint16_t IHL : 4;
	uint16_t TOS : 8;
	uint16_t Total_Length ;
	uint16_t Identification ;
	uint16_t IP_Flags_x : 1;
	uint16_t IP_Flags_D : 1;
	uint16_t IP_Flags_M : 1;
	uint16_t Fragment_Offset : 13;
	uint16_t TTL : 8;
	uint16_t Protocol : 8;
	uint16_t Header_Checksum  ;
	uint32_t Source_Address ;
	uint32_t Destination_Address ;
	uint32_t IP_Option ;

}IP_t;

typedef struct bit {
	unsigned a : 3; //uint32_t 추천
	unsigned b : 3;
	unsigned c : 3;

}bit_t;
//struct bit1 {
//	uint32_t a : 3; //uint32_t 추천
//	uint32_t b : 3;
//	uint32_t c : 3;
//
//};

#endif