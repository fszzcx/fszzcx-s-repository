//1.输入输出流和基本变量
//C++提供了标准的输入和输出流功能，包含了头文件<iostream>就能使用cin和cout
//<<和>>
//<<与cout配套，会从缓存中读取数据写入cout并返回cout，最后用endl将cout缓存中的数据输出到终端
//>>与cin配套，负责获取输入写入缓存并返回cin对象


//变量类型
//#include<iostream>
//int main() {
//	std::cout << sizeof(int) << std::endl;//4
//	std::cout << sizeof(long) << std::endl;//4
//	std::cout << sizeof(long long) << std::endl;//8
//	std::cout << sizeof(signed char) << std::endl;//1
//	std::cout << sizeof(unsigned char) << std::endl;//1
//	std::cout << sizeof(short) << std::endl;//2
//	std::cout << sizeof(float) << std::endl;//4
//	std::cout << sizeof(double) << std::endl;//8
//	std::cout << sizeof(bool) << std::endl;//1
//
//
//	return 0;
//}


//类型转换
//当我们把一个非bool类型的算术值赋值给bool类型时，初始值为0为false，非零则为true
//反之把bool类型赋值给非bool类型时初始值为false则为0，true则为1

//浮点型->整型：仅保留浮点型的整数部分
//整型->浮点型：小数部分记为0，如果该整数所占空间超过了浮点类型的容量则精度可能损失
//超出其表示范围的值->unsigned char:结果是初始值对无符号类型表示数值总数取模后的余数
// 例如，8byte大小的unsigned char可以表示0-255区间的值，如果所赋的值>=256，则输出结果是该值对256取模后所得的余数
// 超出其表示范围的值->signed char:结果是undefined，此时程序可能正常工作也可能崩溃，也可能产生一个垃圾值
//



//string类
//string类是C++中更常用的字符串类型，把内存管理，长度，比较，拼接都封装成了自己的行为，比普通char类型需要依赖函数的情况（C语言风格字符串）能做更多事
//
//初始化和定义
//#include<iostream>
//#include<string>
using namespace std;

//默认初始化,s1是一个空字符串
string s1;
//赋值初始化,s2是s1的副本
string s2 = s1;
//直接初始化 字面值初始化
string s3 = "hiya";
//直接初始化 构造函数初始化
string s4(10, 'c');
string s5("hello zack");

//以下为以GPT为辅助学习工具的笔记
//1.string是C++标准库提供的字符串变量，可以保存多个字符组成的文本
//与char的不同：char仅仅只能保存单个字符，且使用单引号，为内置类型字符串不需要写#include<string>
//2.cin >>读取string类字符串的时候遇到空格就会停止，如果要实现对包含空格的字符串的读取，应使用getline()
//以下为测试用样代码
//int main() {
//	std::string className;
//
//	std::cout << "请输入班级名称";
//	std::cin >> className;
//	//getline(cin,className); <--getline写法
//
//	std::cout << "班级名称" << className << std::endl;
//
//	return 0;
//}

//string的长度与字符访问
//想要访问string类的字符串长度可以使用(string名).length()或(string名).size()
//这两种方式对于 std::string 来说效果相同
//区别：length用于返回字符串长度;size()用于返回字符串包含的元素数量

//访问：
// 要想单独获取其中的某个字符可以使用下标运算符[]:注意下标从0开始
//#include <iostream>
// 
// 
// 循环遍历字符串
//#include <string>
//
//int main()
//{
//	std::string name = "Alice";
//
//	for (int i = 0; i < name.size(); i++)
//	{
//		std::cout << name[i] << std::endl;
//	}
//
//	return 0;
//}

//说明：i从0开始；name.size()返回5；i小于5时，循环继续；name[i]获取当前位置的字符

//name[0] = 'M'; <--修改单个字符

//C++还提供了另一种访问方式：
//at[]:比起普通下标运算符[]，它可以进行边界检查，越界时会抛出std::out_of_range异常


//int main() {
//	std::string name;
//
//	name[0] = 'C';
//	std::getline(std::cin, name);
//
//	return 0;
//}



//字符串拼接
// 原则：使用 + 拼接字符串时，至少要有一个操作数是 std::string 对象。
// std::string() 并不是每次拼接都要写。
// 只有在需要明确创建 string 对象、而现有操作数又不满足运算要求时，才需要这样做。
//定义了string类变量名a,b后，可以再定义一个变量c
//通过string c = a + b;的方式完成字符串拼接
//注意：C++无法自动添加空格，需自行输入
//+和+=的区别
//同样是上面的a,b,c 允许在某个变量例如a后面进行
//string类变量名（需与追加的变量名相同） += "需要追加的字符串"
// 以达到追加的效果
// 2. 两个字符串字面量不能直接使用 +
//例如：
//std::string text = "Hello" + "World";
//
//
//这不是合法的字符串拼接方式。
//
//原因是 "Hello" 和 "World" 都是字符串字面量，并不是 std::string 对象。
//
//正确写法：
//std::string text = std::string("Hello") + "World";
//
//
//或者：
//std::string a = "Hello";
//std::string b = "World";
//
//std::string text = a + b;
//
//
//3. 字符串与数字不能随意直接拼接
//例如：
//int age = 18;
//std::string text = "Age: " + age;
//
//
//这不是我们想要的字符串拼接方式。
//
//可以使用：
//std::string text = "Age: " + std::to_string(age);
//
//
//std::to_string() 可以将数字转换为字符串。
//
//输出：
//Age : 18
//



//#include <iostream>
//#include <string>
//
//int main()
//{
//    std::string name;
//    std::string className;
//    std::string major;
//
//    std::cout << "请输入姓名：";
//    std::getline(std::cin, name);
//
//    std::cout << "请输入班级：";
//    std::getline(std::cin, className);
//
//    std::cout << "请输入专业：";
//    std::getline(std::cin, major);
//
//    std::string introduction = "我叫";
//    introduction += name;
//    introduction += "，来自";
//    introduction += className;
//    introduction += "，专业是";
//    introduction += major;
//    introduction += "。";
//
//    introduction += "\n我正在学习 C++。";
//
//    std::cout << introduction << std::endl;
//
//    return 0;
//}

//find()查找
// 基本用法：size_t pos = (变量名).find("所需查找的字符串")
// 注意：find() 的返回值并不是 int，也不是 string。
//
//它返回的是：
//std::string::size_type
//
//
//这是 std::string 内部定义的一个类型名称，用于表示字符串长度和位置。
// 如果找不到的话，find()会返回一个特殊值：string::npos
// 这里有一个必须记住的细节：
//find() 返回的是 std::string::size_type 类型（无符号整数类型），使用 npos 判断更加规范。
// 其他用法：
// 变量名.find("目标字符串首字母")
// 变量名.find("目标字符串，首字母所在数组位置数字")
// 
//

//补充：字符串字面量：一般情况下直接输入一个"字符串"即为字符串字面量
//类型为const char[字节数+1]，包括末尾用于标记字符串结束的\0
//与string类相比，它不能修改内容，不可以动态改变长度，也不支持字符串拼接运算符

//这里有一个容易忽略的细节：
//字符串字面量在很多表达式中会自动转换为指向首字符的指针，类型为 const char* 。
//这就是后面问题的关键。
//6. 还有一个容易被忽略的特殊情况
//两个字符串字面量并非完全不能连接。
//
//例如：
//std::string text = "Hello" "World";
//
//
//这实际上是合法的。
//
//输出：
//HelloWorld
//
//
//为什么？
//
//因为相邻的字符串字面量可以在编译阶段直接合并。
//
//这不是 + 运算符拼接，而是 C++ 对相邻字符串字面量的特殊处理。
//
//所以要区分：
//写法	结果
//"Hello" + "World"	错误
//"Hello" "World"	正确
//std::string("Hello") + "World"	正确
//
//还有一个特别容易误解的情况：
//"Hello" + 1
//
//
//这不是字符串拼接，而是指针运算，指向字符串中下一个字符的位置。
//
//因此，不要把所有出现 + 的字符串表达式都理解为拼接。


//substr():英文全称为substring：子字符串
//简单来说，它就是负责从一个已有的字符串中，截取其中的一部分，得到一个新的字符串
//基本用法：
// std::string text = "Hello World";
//std::string result = text.substr(6, 5);
//text.substr(起始位置, 截取长度);
//省略第二个参数时，表示从指定位置开始一直截取到字符串末尾
//即substr(pos, count);
// 
//此外有几个比较重要的边界规则
//substr(0, 0)	返回空字符串
//substr(size())	返回空字符串
//截取长度超过剩余长度	自动截取到末尾 <--注意：截取长度超过剩余字符数量不会报错
//但是起始位置超过字符串长度会抛出异常
//5. find() 和 substr() 如何配合？
//这是它们最常见的组合应用。
//
//假设：
//std::string email = "student@example.com";
//
//
//我们想提取邮箱中 @ 前面的用户名。
//
//第一步，找到 @ 的位置：
//std::size_t pos = email.find('@');
//
//
//第二步，从字符串开头截取到 @ 之前：
//std::string username = email.substr(0, pos);
//
//
//最终：
//student
//
//
//注意：
//
//find() 找到的是 @ 的下标，而 substr() 的第二个参数是截取长度。
//
//由于从0开始截取，所以这里的截取长度刚好就是 @ 的下标。
//
//实际编程还要先判断 pos != std::string::npos，否则查找失败时不能把 npos 当作正常截取长度使用。


#include <iostream>
#include <string>

using namespace std;

int main()
{
    string email;

    cout << "请输入邮箱：";
    getline(cin, email);

    if (email.empty())
    {
        cout << "输入不能为空！" << endl;
    }
    else
    {
        auto pos = email.find('@');

        if (pos != string::npos)
        {
            string username = email.substr(0, pos);
            string domain = email.substr(pos + 1);

            if (username.empty())
            {
                cout << "用户名不能为空！" << endl;
            }
            else
            {
                cout << "用户名：" << username << endl;
            }

            if (domain.empty())
            {
                cout << "域名不能为空！" << endl;
            }
            else
            {
                cout << "域名：" << domain << endl;
            }
        }
        else
        {
            cout << "邮箱缺少 @！" << endl;
        }
    }

    return 0;
}
