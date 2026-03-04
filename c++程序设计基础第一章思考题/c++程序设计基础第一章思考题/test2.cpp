#include<iostream>
#include<string>
using namespace std;

/*
	输入三个整数，输出其中的最小数
*/

//输出三个数中的最小数
int Min(int x, int y, int z)
{
	int min = x;
	if (min > y)
	{
		min = y;
	}
	if (min > z)
	{
		min = z;
	}
	return min;
}

//int main()
//{
//	int a, b, c;
//	cout << "请输入三个整形的数->" << endl;
//	cin >> a >> b >> c;
//	cout<<"这三个数中最小的数为"<<Min(a, b, c)<<endl;
//	return 0;
//}