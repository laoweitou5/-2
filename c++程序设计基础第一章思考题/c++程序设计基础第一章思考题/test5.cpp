#include<iostream>
#include<string>
using namespace std;

/*
	输入三角形的三条边，判别他们能否形成三角形，若能，则判断是等边三角形、等腰三角形还是一般三角形。
*/


//判断所输入的三个边是否能构成三角形
bool Istriangle(int x, int y,int z)
{
	if (x + y > z)
	{
		if (x + z > y)
		{
			if (y + z > x)
			{
				return true;
			}
			else
			{
				return false;
			}
		}
		else
		{
			return false;
		}
	}
	else
	{
		return false;
	}
}

//判断所构成的三角形为何种三角形
void Whattriangle(int x,int y,int z)
{
	//判断是否为等边三角形
	if (x == y && y ==  z)
	{
		cout << "该三角形为等边三角形。" << endl;
	}
	//判断是否为等腰三角形
	else
	{
		if (x == y || y == z || x == z)
		{
			cout << "该三角形为等腰三角形。" << endl;
		}
		else
		{
			cout << "该三角形为一般三角形。" << endl;
		}
	}
}

//int main()
//{
//	int a, b, c;
//	cout << "请输入三个边->" << endl;
//	cin >> a >> b >> c;
//	if (Istriangle(a, b, c))
//	{
//		cout << "该三条边可以构成三角形。" << endl;
//		Whattriangle(a, b, c);
//	}
//	else
//	{
//		cout << "该三条边无法构成三角形。" << endl;
//	}
//	return 0;
//}