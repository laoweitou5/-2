#include<iostream>
#include<string>
using namespace std;

/*
	输入平面上某点横坐标x和纵坐标y,若该点在如图1.11所示的
	方块区域内,则输出true;否则,输出false。
	 2
	   --------------
	  |             |
	  |             |
	  |             |
	-2---------------2
	-2
*/

//判断所给的点是否位于矩阵内
void Ifexist(int x,int y)
{
	if (x > -2 && x < 2)
	{
		if (y > -2 && y < 2)
		{
			cout << "该点位于矩阵内" << endl;
		}
		else
		{
			cout << "该点不在矩阵内" << endl;
		}
	}
	else
	{
		cout << "该点不在矩阵内" << endl;
	}
}

//int main()
//{
//	int x, y;
//	cout << "请输入目标点的横坐标->" << endl;
//	cin >> x;
//	cout << "请输入目标点的纵坐标->" << endl;
//	cin >> y;
//	Ifexist(x, y);
//	return 0;
//}