#include<iostream>
#include<string>
using namespace std;

/*
	输入一个正整数，使用case语句，判断他的奇偶性
*/

void Dp1(int x)
{
	int temp;
	temp = x % 2;
	switch (temp)
	{
		case 0:
		{
			cout << "输入的数为偶数。" << endl;
			//braek;
		}
		case 1:
		{
			cout << "输入的数为奇数。" << endl;
			//braek;
		}
	}
}

//int main()
//{
//	int a;
//	cout << "请输入您想要判断奇偶性的正整数->" << endl;
//	cin >> a;
//	Dp1(a);
//	return 0;
//}