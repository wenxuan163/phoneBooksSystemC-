#include "func.h"

// 封装函数，清除cin异常及缓冲
static void clearInputBuffer() {
	cin.clear(); // 恢复cin的正常工作状态
	cin.ignore(numeric_limits<streamsize>::max(), '\n'); // 清除cin缓冲区
}

// 封装函数，根据姓名查找联系人是否存在，返回下标位置
int isExist(PhoneBooks pbs, string name) {
	for (int i = 0; i < pbs.size; i++)
	{
		if (name == pbs.personArray[i].name) {
			return i; // 返回下标
		}
	}
	return -1; // 没找到，默认返回-1
}


// 展示界面
void showMenu() {
	cout << "*******************" << endl;
	cout << "1、添加联系人（增）" << endl;
	cout << "2、删除联系人（删）" << endl;
	cout << "3、修改联系人（改）" << endl;
	cout << "4、查找联系人（查）" << endl;
	cout << "5、显示联系人" << endl;
	cout << "6、清空联系人" << endl;
	cout << "0、退出" << endl;
	cout << "*******************" << endl;
}

// 增
void addPerson(PhoneBooks* pbs) {
	if (pbs->size >= MAX)
	{
		cout << "通讯录满，无法添加！" << endl;
		return;
	}
	else
	{
		string name;
		int sex;
		int age;
		string phone;

		// 姓名
		cout << "输入姓名：" << endl;
		cin >> name;
		pbs->personArray[pbs->size].name = name;
		// 性别
		while (true) {
			cout << "输入性别，1男，0女：" << endl;
			cin >> sex;
			if (cin.fail()) { // 保证用户输入的是int类型
				cout << "输入无效，请输入一个整数！" << endl;
				clearInputBuffer();
			}
			else if (sex == 1 || sex == 0) {
				pbs->personArray[pbs->size].sex = sex;
				break;
			}
			else {
				cout << "输入性别编号有误！" << endl;
			}
		}
		// 年龄
		while (true) {
			cout << "输入年龄：" << endl;
			cin >> age;
			if (cin.fail()) { // 保证用户输入的是int类型
				cout << "输入无效，请输入一个整数！" << endl;
				clearInputBuffer();
			}
			else {
				pbs->personArray[pbs->size].age = age;
				break;
			}
		}
		// 电话号
		cout << "输入电话号：" << endl;
		cin >> phone;
		pbs->personArray[pbs->size].phone = phone;

		pbs->size++;
		cout << "添加联系人成功！\n姓名：" << name
			<< "\n性别：" << (sex == 1 ? "男" : "女")
			<< "\n年龄：" << age
			<< "\n电话号：" << phone
			<< endl;

		// 清屏操作
		cout << "按任意键清屏" << endl;
		system("pause");
		system("cls");
	}
}

// 删（顺序表删除元素）
void delPerson(PhoneBooks* pbs) {
	string name;
	cout << "输入要查找的联系人姓名：" << endl;
	cin >> name;
	int num = isExist(*pbs, name);
	if (num == -1) {
		cout << "查无此人！" << endl;
		system("pause");
		system("cls");
	}
	else
	{
		for (int i = num; i < pbs->size; i++)
		{
			pbs->personArray[i] = pbs->personArray[i + 1]; // 数据前移覆盖
		}
		pbs->size--;
		cout << "删除联系人成功！" << endl;
		system("pause");
		system("cls");
	}
}

// 改
void updatePerson(PhoneBooks* pbs) {
	string name;
	cout << "输入要修改的联系人姓名：" << endl;
	cin >> name;
	int num = isExist(*pbs, name);
	if (num == -1) {
		cout << "查无此人！" << endl;
		system("pause");
		system("cls");
	}
	else
	{
		cout << "要修改的联系人信息:" << "姓名：" << pbs->personArray[num].name << "\t"
			<< "性别：" << (pbs->personArray[num].sex == 1 ? "男" : "女") << "\t"
			<< "年龄：" << pbs->personArray[num].age << "\t"
			<< "电话：" << pbs->personArray[num].phone << endl;

		int sex;
		int age;
		string phone;
		
		cout << "输入要修改的姓名：" << endl;
		cin >> name;
		cout << "输入要修改的性别：" << endl;
		cin >> sex;
		cout << "输入要修改的年龄：" << endl;
		cin >> age;
		cout << "输入要修改的电话：" << endl;
		cin >> phone;

		// 进行修改
		pbs->personArray[num].name = name;
		pbs->personArray[num].sex = sex;
		pbs->personArray[num].age = age;
		pbs->personArray[num].phone = phone;

		cout << "修改成功！" << endl;
		system("pause");
		system("cls");
	}
}

// 查
void selectPerson(PhoneBooks pbs) {
	string name;
	cout << "输入要查找的联系人姓名：" << endl;
	cin >> name;
	int num = isExist(pbs, name);
	if (num == -1)
	{
		cout << "查无此人" << endl;
		system("pause");
		system("cls");
	}
	else
	{
		cout << "联系人姓名：" << pbs.personArray[num].name << "\t"
			<< "联系人性别：" << (pbs.personArray[num].sex == 1 ? "男" : "女") << "\t"
			<< "联系人年龄：" << pbs.personArray[num].age << "\t"
			<< "联系人电话：" << pbs.personArray[num].phone << endl;
		system("pause");
		system("cls");
	}
}

// 显示所有联系人
void showPhoneBooks(PhoneBooks pbs) {
	if (pbs.size <= 0) {
		cout << "电话录为空！" << endl;
	}
	else {
		for (int i = 0; i < pbs.size; i++)
		{
			cout << "联系人-" << i + 1 << "******" << endl;
			cout << "姓名：" << pbs.personArray[i].name << "\t";
			cout << "性别：" << (pbs.personArray[i].sex == 1 ? "男" : "女") << "\t";
			cout << "年龄：" << pbs.personArray[i].age << "\t";
			cout << "电话：" << pbs.personArray[i].phone << endl;
		}
	}

	cout << "任意键清屏" << endl;
	system("pause");
	system("cls");
}

// 清空所有联系人
void clsPhoneBooks(PhoneBooks* pbs) {
	// 逻辑上的清空
	pbs->size = 0;
	cout << "清空成功！" << endl;
	system("pause");
	system("cls");
}
