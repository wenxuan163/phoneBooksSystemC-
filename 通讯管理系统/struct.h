#pragma once
#include <iostream>
using namespace std;

#define MAX 100

// 联系人结构体
typedef struct Person {
	string name;
	int sex; // 1男，0女
	int age;
	string phone;
} Person;

// 电话录结构体
typedef struct PhoneBooks {
	Person personArray[MAX]; // 电话录中存放的联系人数组
	int size; // 当前记录的联系人个数
} PhoneBooks;
