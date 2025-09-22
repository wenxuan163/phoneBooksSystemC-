#include <iostream>
#include "func.h"
#include "struct.h"
using namespace std;

int main() {
	// 初始化用户选择编号
	int select = 0;

	// 初始化电话录
	PhoneBooks pbs;
	pbs.size = 0;

	while (true) {
		showMenu();
		cout << "请输入编号：" << endl;
		cin >> select;
		switch (select) {
		case 0: // 退出
			system("cls");
			cout << "*****退出系统成功！*****" << endl;
			return 0;
			break;
		case 1: // 增
		{
			cout << "*****增加联系人*****" << endl;
			addPerson(&pbs);
			break;
		}
		case 2: // 删
		{
			cout << "*****删除联系人*****" << endl;
			delPerson(&pbs);
			break;
		}
		case 3: // 改
		{
			cout << "*****修改联系人*****" << endl;
			updatePerson(&pbs);
			break;
		}
		case 4: // 查
		{
			cout << "*****查找联系人*****" << endl;
			selectPerson(pbs);
			break;
		}
		case 5: // 显示联系人
		{
			cout << "*****显示联系人*****" << endl;
			showPhoneBooks(pbs);
			break;
		}
		case 6: // 清空联系人
		{
			cout << "*****清空联系人*****" << endl;
			clsPhoneBooks(&pbs);
			break;
		}
		default:
			cout << "输入编号错误！" << endl;
			break;
		}
	}

	return 0;
}