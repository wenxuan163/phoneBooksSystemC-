#pragma once
#include <iostream>
#include "struct.h"
using namespace std;

void showMenu();
void addPerson(PhoneBooks* pbs);
void delPerson(PhoneBooks* pbs);
void updatePerson(PhoneBooks* pbs);
void selectPerson(PhoneBooks pbs);
void showPhoneBooks(PhoneBooks pbs);
void clsPhoneBooks(PhoneBooks* pbs);
