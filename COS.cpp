#include <bits/stdc++.h>
#include <windows.h>
using namespace std;
int main()
{
    string n;
    bool flag = true;
    while (true)
    {
        cin >> n;
        flag = false;
        if (n == "version")
        {
            cout << "COS0.1beta,用c++随便写的操作系统" << endl;
            flag = true;
        }
        if (n == "exit")
        {
            cout << "已退出";
            Sleep(500);
            return 0;
        }
        if (flag == false)
        {
            cout << n << "不是一个命令" << endl;
        }
    }
}