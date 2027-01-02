#include "personbooks.h"

void findperson(personbooks* abs) {
        cout << "请输入要查找的联系人" << endl;
        string name;
        cin >> name;
        int ret = exist(abs, name);
        if (ret != -1) {
                person* current = abs->head;
                for (int i = 0; i < ret; i++) {
                        current = current->next;
                }
                cout << "找到了" << endl;
                cout << "姓名：" << current->n_Name << "\t";
                cout << "年龄：" << current->n_Age << "\t";
                cout << "电话：" << current->n_Phone << "\t";
                cout << "地址：" << current->n_Addr << "\t";
                if (current->n_Sex == 1) {
                        cout << "性别：男" << endl;
                }
                else {
                        cout << "性别：女" << endl;
                }
        }
        else {
                cout << "查无此人" << endl;
        }
        system("pause");
        system("cls");
}
