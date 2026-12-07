//#include<iostream>
//int main() {
//	for (int n = 1;n <= 5;n++)
//	{
//		for (int p = 1;p <= 5 - n;p++)
//		{
//			std::cout << " ";
//		}
//		for (int m = 1;m <= n;m++)
//		{
//			std::cout << "*";
//
//		}
//		
//		std::cout << std::endl;
//	}
//	
//	return 0;
//}
//#include<iostream>
//int main() {
//	for (int a = 1;a <= 9;a++)
//	{
//		for (int b = 1;b <= a;b++)
//		{
//			int c = a * b;
//			std::cout << b << "*" << a << "=" << c << " ";
//		}
//		std::cout << std::endl;
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//    for (int i = 1; i <= 5; i++)
//    {
//        for (int j = 1; j <= 5; j++)
//        {
//            if (j == 3)
//            {
//                continue;
//            }
//
//            cout << "*";
//        }
//
//        cout << endl;
//    }
//
//    return 0;
//}
#include <iostream>
using namespace std;

int main()
{
    int sum = 0;

    for (int i = 1; i < 5; i++)
    {
        sum += i;
    }

    cout << "总和：" << sum << endl;

    return 0;
}
