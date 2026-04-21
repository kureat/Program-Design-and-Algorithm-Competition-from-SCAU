#include "LoadAndEoroll.h"
#include<iostream>
#include<string>
#include<fstream>
#include<map>
#define fname "acps.txt"

using namespace std;

//map<string,string> UserData;
//
//void LoadData()//读取账号密码
//{
//    ifstream file(fname);
//    if(!file)
//    {
//        cout << "ERROR：文件缺失\n";
//        exit(0);
//    }
//    string account,password;
//    while(file>>account>>password)
//    {
//        UserData[account]=password;
//    }
//    file.close();
//}
//
//void WriteData(string &account,string &password)//保存账号密码
//{
//    ofstream file(fname,ios::app);
//    if(!file)
//    {
//        cout << "ERROR：文件缺失\n";
//        exit(0);
//    }
//    file << account << ' ' << password << endl;
//    file.close();
//}

//void Enroll()//注册模块,(主函数)
//{
//    LoadData();//读取账号密码
//    string account;
//    cout << "请输入要注册的用户名：\n";/*后续文件要加个提示：只能使用英文、数字、下划线*/
//up:
//    getline(cin, account);
//    for(auto ch:account)
//    {
//        if(!(('A'<=ch&&ch<='Z')||('a'<=ch&&ch<='z')||ch=='_'||('0'<=ch&&ch<='9')))
//        {
//            cout << "用户名不能包含特殊字符,请重新输入：\n";
//            goto up;
//        }
//    }
//    if (UserData.find(account) != UserData.end())
//    {
//        cout << "用户名已存在！请重新输入：\n";
//        goto up;
//    }
//    string password;
//    cout << "请输入密码：\n";
//    getline(cin, password);
//    WriteData(account,password);
//    cout << "账号注册成功\n";
//}
void Enroll()
{
    cout << "hello";
}
