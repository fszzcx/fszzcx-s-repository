//#include<iostream>
//int main() {
//	int n;
//	do {
//		std::cout << "请输入密码："；
//		std::cin >> n;
//			if (n != 5)
//			{
//				std::cout << "输入错误，请重试！" << std::endl;
//
//				
//		}
//
//	} while (n != 5);
//
//	std::cout << "验证成功！" << std::endl;
//
//	return 0;
//}
//#include<iostream>
//int main() {
//	for (int i = 1;i <= 4;i++)
//	{
//		for (int j = 1;j <= 6;j++)
//		{
//			std::cout << "*";
//		}
//
//		std::cout << std::endl;
//	}
//	return 0;
//}
#include<iostream>
int main(){
	for (int n = 1;n <= 6;n++)
	{
		for (int m = 1;n <= 5;m++)
		{
			std::cout << "*";
		}
	}
	return 0;
}
