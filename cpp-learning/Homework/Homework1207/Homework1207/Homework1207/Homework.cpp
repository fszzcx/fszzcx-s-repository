//#include <iostream>
//using namespace std;
//
//class Base
//{
//public:
//    int a;
//protected:
//    int b;
//private:
//    int c;
//public:
//    Base() : a(1), b(2), c(3) {}
//    void setC(int v) { c = v; }
//    int getC() const { return c; }
//};
//
//class Mid1 : protected Base
//{
//public:
//    void show() { cout << "Mid1: a=" << a << " b=" << b << " c=" << getC() << endl; }
//};
//
//class Mid2 : private Base
//{
//public:
//    void setC(int v) { Base::setC(v); }
//    int getC() const { return Base::getC(); }
//};
//
//class Sub1 : public Mid1
//{
//public:
//    void test()
//    {
//        a = 10;
//        b = 20;
//        setC(30);
//        cout << "Sub1: a=" << a << " b=" << b << " c=" << getC() << endl;
//    }
//};
//
//class Sub2 : public Mid2
//{
//public:
//    void test()
//    {
//        setC(300);
//        cout << "Sub2: c=" << getC() << endl;
//    }
//};
//
//int main()
//{
//    Base b;
//    Mid1 m1;
//    Mid2 m2;
//    Sub1 s1;
//    Sub2 s2;
//    cout << "sizeof(Base)=" << sizeof(Base) << endl;
//    cout << "sizeof(Mid2)=" << sizeof(Mid2) << endl;
//    cout << "sizeof(Sub2)=" << sizeof(Sub2) << endl;
//    s1.test();
//    s2.test();
//    m1.show();
//    return 0;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//
//class Account
//{
//protected:
//    double balance;
//public:
//    Account() : balance(1000) {}
//    void print() { cout << "余额: " << balance << endl; }
//    void print(const string& currency) { cout << "余额: " << currency << " " << balance << endl; }
//};
//
//class VIPAccount : public Account
//{
//public:
//    double balance;
//    VIPAccount() : Account(), balance(500) {}
//    void print(int level)
//    {
//        cout << "VIP等级: " << level << " 积分余额: " << balance << endl;
//    }
//    void showAll()
//    {
//        cout << "基类balance: " << Account::balance << endl;
//        cout << "派生类balance: " << balance << endl;
//        Account::print();
//        Account::print("CNY");
//    }
//};
//
//int main()
//{
//    VIPAccount v;
//    v.print(1);
//    v.showAll();
//    Account* p = &v;
//    p->print();
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//class Sensor
//{
//public:
//    static int totalCount;
//    Sensor() { addCount(); }
//    static void addCount() { totalCount++; }
//};
//int Sensor::totalCount = 0;
//
//class TempSensor : public Sensor
//{
//};
//
//class SecretSensor : private Sensor
//{
//public:
//    void report()
//    {
//        addCount();
//        cout << "SecretSensor totalCount: " << totalCount << endl;
//    }
//};
//
//int main()
//{
//    Sensor s;
//    TempSensor t;
//    SecretSensor sec;
//    cout << "Sensor::totalCount = " << Sensor::totalCount << endl;
//    cout << "TempSensor::totalCount = " << TempSensor::totalCount << endl;
//    sec.report();
//    return 0;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//
//class Logger
//{
//public:
//    Logger(string tag) : tag(tag) { cout << "[Create] " << tag << endl; }
//    ~Logger() { cout << "[Destroy] " << tag << endl; }
//private:
//    string tag;
//};
//
//class Engine
//{
//public:
//    Engine(int power) : power(power), logger("EngineLogger") { cout << "Engine(" << power << ")" << endl; }
//    ~Engine() { cout << "~Engine" << endl; }
//private:
//    int power;
//    Logger logger;
//};
//
//class Car : public Engine
//{
//public:
//    Car() : log2("L2"), Engine(200), log1("L1") { cout << "Car" << endl; }
//    ~Car() { cout << "~Car" << endl; }
//private:
//    Logger log1;
//    Logger log2;
//};
//
//int main()
//{
//    Car car;
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//class Point
//{
//private:
//    double x, y;
//public:
//    Point(double x = 0, double y = 0) : x(x), y(y) {}
//    double getX() const { return x; }
//    double getY() const { return y; }
//    friend ostream& operator<<(ostream& os, const Point& p)
//    {
//        os << "Point(" << p.x << ", " << p.y << ")";
//        return os;
//    }
//};
//
//class Circle : public Point
//{
//private:
//    double radius;
//public:
//    Circle(double x = 0, double y = 0, double r = 1) : Point(x, y), radius(r) {}
//    double getRadius() const { return radius; }
//    friend ostream& operator<<(ostream& os, const Circle& c)
//    {
//        os << "Circle(center=" << static_cast<const Point&>(c) << ", r=" << c.radius << ")";
//        return os;
//    }
//};
//
//class Cylinder : public Circle
//{
//private:
//    double height;
//public:
//    Cylinder(double x = 0, double y = 0, double r = 1, double h = 1) : Circle(x, y, r), height(h) {}
//    double getHeight() const { return height; }
//    friend ostream& operator<<(ostream& os, const Cylinder& cy)
//    {
//        os << "Cylinder(" << static_cast<const Circle&>(cy) << ", h=" << cy.height << ")";
//        return os;
//    }
//};
//
//class Ring
//{
//private:
//    Circle outer;
//    Circle inner;
//public:
//    Ring(double x, double y, double ro, double ri) : outer(x, y, ro), inner(x, y, ri) {}
//    friend ostream& operator<<(ostream& os, const Ring& r)
//    {
//        os << "Ring(outer=" << r.outer << ", inner=" << r.inner << ")";
//        return os;
//    }
//};
//
//int main()
//{
//    Circle c(1, 2, 3);
//    cout << c << endl;
//    Cylinder cy(1, 2, 3, 4);
//    cout << cy << endl;
//    Ring r(0, 0, 5, 2);
//    cout << r << endl;
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//class Phone
//{
//public:
//    int battery;
//    Phone(int b) : battery(b) { cout << "Phone(" << battery << ")" << endl; }
//    void showStatus() { cout << "Phone 通话电量: " << battery << endl; }
//};
//
//class Tracker
//{
//public:
//    int battery;
//    Tracker(int b) : battery(b) { cout << "Tracker(" << battery << ")" << endl; }
//    void showStatus() { cout << "Tracker 运动电量: " << battery << endl; }
//};
//
//class SmartWatch : public Tracker, public Phone
//{
//public:
//    SmartWatch() : Phone(80), Tracker(90) { cout << "SmartWatch" << endl; }
//    void showStatus()
//    {
//        Phone::showStatus();
//        Tracker::showStatus();
//    }
//};
//
//int main()
//{
//    SmartWatch watch;
//    watch.showStatus();
//    cout << "Phone battery: " << watch.Phone::battery << endl;
//    cout << "Tracker battery: " << watch.Tracker::battery << endl;
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//class Device
//{
//public:
//    int id;
//    Device(int i) : id(i) { cout << "Device created: " << id << endl; }
//};
//
//class Printer : virtual public Device
//{
//public:
//    Printer(int i) : Device(i) { cout << "Printer(" << i << ")" << endl; }
//};
//
//class Scanner : virtual public Device
//{
//public:
//    Scanner(int i) : Device(i) { cout << "Scanner(" << i << ")" << endl; }
//};
//
//class AllInOne : public Printer, public Scanner
//{
//public:
//    AllInOne() : Device(999), Printer(100), Scanner(200) { cout << "AllInOne" << endl; }
//};
//
//int main()
//{
//    AllInOne aio;
//    cout << "aio.id = " << aio.id << endl;
//    cout << "sizeof(AllInOne) = " << sizeof(AllInOne) << endl;
//    return 0;
//}
#include <iostream>
#include <string>
using namespace std;

class Date
{
private:
    int year, month, day;
public:
    Date(int y, int m, int d) : year(y), month(m), day(d) {}
    friend ostream& operator<<(ostream& os, const Date& dt)
    {
        os << dt.year << "-" << dt.month << "-" << dt.day;
        return os;
    }
};

class Person
{
protected:
    string name;
    int id;
    Date birthDate;
public:
    static int personCount;
    Person(const string& n, int i, const Date& bd) : name(n), id(i), birthDate(bd)
    {
        personCount++;
    }
    virtual ~Person() { personCount--; }
    void showBase() const
    {
        cout << "姓名: " << name << "  编号: " << id << "  生日: " << birthDate << endl;
    }
};
int Person::personCount = 0;

class Student : virtual public Person
{
protected:
    double gpa;
public:
    Student(const string& n, int i, const Date& bd, double g)
        : Person(n, i, bd), gpa(g) {
    }
    void display() const
    {
        cout << "[Student] ";
        showBase();
        cout << "GPA: " << gpa << endl;
    }
};

class Teacher : virtual public Person
{
protected:
    double salary;
public:
    Teacher(const string& n, int i, const Date& bd, double s)
        : Person(n, i, bd), salary(s) {
    }
    void display() const
    {
        cout << "[Teacher] ";
        showBase();
        cout << "Salary: " << salary << endl;
    }
};

class TeachingAssistant : public Student, public Teacher
{
private:
    string courseName;
public:
    TeachingAssistant(const string& n, int i, const Date& bd, double g, double s, const string& c)
        : Person(n, i, bd), Student(n, i, bd, g), Teacher(n, i, bd, s), courseName(c) {
    }
    void display() const
    {
        cout << "[TA] ";
        showBase();
        cout << "GPA: " << gpa << "  Salary: " << salary << "  助教课程: " << courseName << endl;
    }
};

int main()
{
    cout << "开始: " << Person::personCount << endl;
    {
        Student s("张三", 1, Date(2005, 3, 15), 3.8);
        Teacher t("李四", 2, Date(1990, 6, 20), 8000);
        TeachingAssistant ta("王五", 3, Date(2004, 8, 10), 3.9, 3000, "C++程序设计");
        s.display();
        t.display();
        ta.display();
        cout << "块内: " << Person::personCount << endl;
    }
    cout << "块外: " << Person::personCount << endl;
    return 0;
}
