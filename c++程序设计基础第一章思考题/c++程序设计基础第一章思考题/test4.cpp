#include<iostream>
#include<string>
using namespace std;

/*
	输入一个正整数，使用if语句，判断他的奇偶性
*/

void Dp(int x)
{
	if (x % 2 == 0)
	{
		cout << "该数为偶数。" << endl;
	}
	else
	{
		cout << "该数为奇数。" << endl;
	}
}

//int main()
//{
//	int x;
//	cout << "请输入您想要判断奇偶性的正整数->" << endl;
//	cin >> x;
//	Dp(x);
//	return 0;
//}