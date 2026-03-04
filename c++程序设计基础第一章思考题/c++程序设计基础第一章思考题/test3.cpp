#include<iostream>
#include<string>
using namespace std;

/*
	编写一个程序。要求输入一个5位正整数,然后分解出它的每位
数字,并将这些数字按间隔2个空格的逆序形式打印输出。例如,用户
输入42339,则程序输出如下结果:
  9  3  3  2  4
*/

void Myprint(int x)
{
	cout << x % 10 << "  ";
	cout << (x / 10) % 10 << "  ";
	cout << (x / 100) % 10 << "  ";
	cout << (x / 1000) % 10 << "  ";
	cout << (x / 10000) % 10 << "  ";
}

//int main()
//{
//	int x;
//	cout << "请输入一个五位数的正整数->" << endl;
//	cin >> x;
//	//合理性判定
//	if (x / 10000 > 0 && x / 10000 < 10)
//	{
//		Myprint(x);
//	}
//	//输入的数不符合要求，应该舍去
//	else
//	{
//		cout << "所输入的数字不符合要求。" << endl;
//	}
//	return 0;
//}