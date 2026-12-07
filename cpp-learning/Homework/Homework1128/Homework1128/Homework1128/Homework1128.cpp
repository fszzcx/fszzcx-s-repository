//#include <iostream>
//using namespace std;
//
//class Vec2
//{
//public:
//    Vec2(double x = 0, double y = 0) { this->x = x; this->y = y; }
//    Vec2 operator+(const Vec2& v) const;
//    Vec2 operator-(const Vec2& v) const;
//    Vec2 operator-() const;
//    Vec2& operator+=(const Vec2& v);
//    bool operator==(const Vec2& v) const;
//    void show() const;
//private:
//    double x, y;
//};
//
//Vec2 Vec2::operator+(const Vec2& v) const { return Vec2(x + v.x, y + v.y); }
//Vec2 Vec2::operator-(const Vec2& v) const { return Vec2(x - v.x, y - v.y); }
//Vec2 Vec2::operator-() const { return Vec2(-x, -y); }
//
//Vec2& Vec2::operator+=(const Vec2& v)
//{
//    x += v.x;
//    y += v.y;
//    return *this;
//}
//
//bool Vec2::operator==(const Vec2& v) const { return x == v.x && y == v.y; }
//void Vec2::show() const { cout << "(" << x << ", " << y << ")" << endl; }
//
//int main()
//{
//    Vec2 a(1, 2), b(3, 4), c(5, 6);
//
//    cout << "a = "; a.show();
//    cout << "b = "; b.show();
//    cout << "c = "; c.show();
//
//    cout << "a + b + c = "; (a + b + c).show();
//    cout << "a.operator+(b) = "; a.operator+(b).show();
//    cout << "-a = "; (-a).show();
//    cout << "a - b = "; (a - b).show();
//
//    cout << "a + b - c   = "; (a + b - c).show();
//    cout << "(a + b) - c = "; ((a + b) - c).show();
//    cout << "两者相等: " << ((a + b - c) == ((a + b) - c)) << endl;
//
//    a += b;
//    cout << "a += b 后 a = "; a.show();
//
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//class Complex
//{
//public:
//    Complex(double r = 0, double i = 0) { re = r; im = i; }
//
//    friend Complex operator+(const Complex& a, const Complex& b);
//    friend Complex operator-(const Complex& c);
//
//    explicit operator double() const { return re; }
//
//    void show() const
//    {
//        cout << re;
//        if (im >= 0) cout << "+";
//        cout << im << "i" << endl;
//    }
//
//private:
//    double re, im;
//};
//
//Complex operator+(const Complex& a, const Complex& b)
//{
//    return Complex(a.re + b.re, a.im + b.im);
//}
//
//Complex operator-(const Complex& c)
//{
//    return Complex(-c.re, -c.im);
//}
//
//int main()
//{
//    Complex c1(1, 2), c2(3, 4);
//
//    cout << "c1 + c2 = "; (c1 + c2).show();
//    cout << "c1 + 3  = "; (c1 + 3).show();
//    cout << "3 + c1  = "; (3 + c1).show();
//
//    cout << "-c1 = "; (-c1).show();
//
//    const Complex cc(5, 6);
//    cout << "-cc = "; (-cc).show();
//
//    cout << "double(c1) = " << double(c1) << endl;
//
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//class Date
//{
//public:
//    Date(int y = 2000, int m = 1, int d = 1)
//    {
//        this->y = y; this->m = m; this->d = d;
//    }
//
//    Date(const Date& other)
//    {
//        y = other.y; m = other.m; d = other.d;
//        copyCount++;
//    }
//
//    Date& operator++();
//    Date operator++(int);
//    Date& operator--();
//    Date operator--(int);
//
//    void show() const { cout << y << "-" << m << "-" << d << endl; }
//
//    static bool isLeap(int y)
//    {
//        return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
//    }
//
//    static int monthDays(int y, int m)
//    {
//        int t[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
//        if (m == 2 && isLeap(y)) return 29;
//        return t[m];
//    }
//
//    static int copyCount;
//
//private:
//    void nextDay();
//    void prevDay();
//    int y, m, d;
//};
//
//int Date::copyCount = 0;
//
//void Date::nextDay()
//{
//    d++;
//    if (d > monthDays(y, m))
//    {
//        d = 1;
//        m++;
//        if (m > 12) { m = 1; y++; }
//    }
//}
//
//void Date::prevDay()
//{
//    d--;
//    if (d < 1)
//    {
//        m--;
//        if (m < 1) { m = 12; y--; }
//        d = monthDays(y, m);
//    }
//}
//
//Date& Date::operator++() { nextDay(); return *this; }
//Date Date::operator++(int) { Date old(*this); nextDay(); return old; }
//Date& Date::operator--() { prevDay(); return *this; }
//Date Date::operator--(int) { Date old(*this); prevDay(); return old; }
//
//int main()
//{
//    Date d1(2024, 2, 28), d2(2024, 2, 28);
//    d1 = ++d2;
//    cout << "d1 = ++d2 : d1 = "; d1.show();
//    cout << "            d2 = "; d2.show();
//
//    Date e1(2024, 2, 28), e2(2024, 2, 28);
//    e1 = e2++;
//    cout << "e1 = e2++ : e1 = "; e1.show();
//    cout << "            e2 = "; e2.show();
//
//    Date f(2024, 12, 31);
//    (++f)++;
//    cout << "(++f)++ : "; f.show();
//
//    Date g(2024, 1, 1);
//    --g;
//    cout << "--g : "; g.show();
//
//    Date::copyCount = 0;
//    Date h(2024, 1, 1);
//    for (int i = 0; i < 1000; i++) ++h;
//    cout << "1000 次 ++d 拷贝次数: " << Date::copyCount << endl;
//
//    Date::copyCount = 0;
//    Date k(2024, 1, 1);
//    for (int i = 0; i < 1000; i++) k++;
//    cout << "1000 次 d++ 拷贝次数: " << Date::copyCount << endl;
//
//    return 0;
//}
//#include <iostream>
//#include <stdexcept>
//using namespace std;
//
//class Fraction
//{
//public:
//    Fraction(int n = 0, int d = 1);
//
//    friend ostream& operator<<(ostream& os, const Fraction& f);
//    friend istream& operator>>(istream& is, Fraction& f);
//
//private:
//    int num, den;
//};
//
//Fraction::Fraction(int n, int d)
//{
//    if (d == 0) throw invalid_argument("分母不能为 0");
//    num = n;
//    den = d;
//}
//
//ostream& operator<<(ostream& os, const Fraction& f)
//{
//    if (f.den == 1) os << f.num;
//    else os << f.num << "/" << f.den;
//    return os;
//}
//
//istream& operator>>(istream& is, Fraction& f)
//{
//    int n, d;
//    char ch;
//
//    if (!(is >> n >> ch >> d) || ch != '/' || d == 0)
//    {
//        is.setstate(ios::failbit);
//        return is;
//    }
//
//    f.num = n;
//    f.den = d;
//    return is;
//}
//
//int main()
//{
//    Fraction a(1, 4), b(3, 4);
//
//    cout << a << ", " << b << endl;
//
//    const Fraction c(3, 1);
//    cout << c << endl;
//
//    Fraction x(1, 2);
//
//    if (cin >> x) cout << "读到 " << x << endl;
//    else cout << "读取失败" << endl;
//
//    cin.clear();
//    cin.ignore(1000, '\n');
//
//    while (cin >> x) cout << "读到 " << x << endl;
//
//    cout << "循环结束" << endl;
//
//    return 0;
//}
//
//#include <iostream>
//using namespace std;
//
//class Rational
//{
//public:
//    Rational(int n = 0, int d = 1)
//    {
//        if (d == 0) d = 1;
//        num = n;
//        den = d;
//    }
//
//    explicit operator double() const { return (double)num / den; }
//    explicit operator int() const { return num / den; }
//
//    friend Rational operator+(const Rational& a, const Rational& b);
//
//    void show() const { cout << num << "/" << den << endl; }
//
//private:
//    int num, den;
//};
//
//Rational operator+(const Rational& a, const Rational& b)
//{
//    return Rational(a.num * b.den + b.num * a.den, a.den * b.den);
//}
//
//void f(Rational r) { r.show(); }
//
//int main()
//{
//    Rational r(3, 1), s(7, 2);
//
//    r.show();
//    (r + s).show();
//    cout << double(r) << endl;
//    cout << int(s) << endl;
//
//    f(Rational(3, 4));
//
//    return 0;
//}
//#include <iostream>
//#include <iomanip>
//#include <stdexcept>
//using namespace std;
//
//class Matrix
//{
//public:
//    Matrix(int r = 0, int c = 0);
//    Matrix(const Matrix& other);
//    Matrix& operator=(const Matrix& other);
//    ~Matrix();
//
//    Matrix& operator+=(const Matrix& other);
//    Matrix operator+(const Matrix& other) const;
//    Matrix operator*(const Matrix& other) const;
//
//    bool operator==(const Matrix& other) const;
//    bool operator!=(const Matrix& other) const;
//
//    int& operator()(int i, int j);
//    const int& operator()(int i, int j) const;
//
//    friend ostream& operator<<(ostream& os, const Matrix& m);
//
//private:
//    int** data;
//    int rows, cols;
//};
//
//Matrix::Matrix(int r, int c)
//{
//    rows = r;
//    cols = c;
//    data = new int* [rows];
//    for (int i = 0; i < rows; i++)
//    {
//        data[i] = new int[cols];
//        for (int j = 0; j < cols; j++) data[i][j] = 0;
//    }
//}
//
//Matrix::Matrix(const Matrix& other)
//{
//    rows = other.rows;
//    cols = other.cols;
//    data = new int* [rows];
//    for (int i = 0; i < rows; i++)
//    {
//        data[i] = new int[cols];
//        for (int j = 0; j < cols; j++) data[i][j] = other.data[i][j];
//    }
//}
//
//Matrix& Matrix::operator=(const Matrix& other)
//{
//    if (this == &other) return *this;
//
//    for (int i = 0; i < rows; i++) delete[] data[i];
//    delete[] data;
//
//    rows = other.rows;
//    cols = other.cols;
//    data = new int* [rows];
//    for (int i = 0; i < rows; i++)
//    {
//        data[i] = new int[cols];
//        for (int j = 0; j < cols; j++) data[i][j] = other.data[i][j];
//    }
//    return *this;
//}
//
//Matrix::~Matrix()
//{
//    for (int i = 0; i < rows; i++) delete[] data[i];
//    delete[] data;
//}
//
//Matrix& Matrix::operator+=(const Matrix& other)
//{
//    if (rows != other.rows || cols != other.cols)
//        throw invalid_argument("维度不匹配");
//
//    for (int i = 0; i < rows; i++)
//        for (int j = 0; j < cols; j++)
//            data[i][j] += other.data[i][j];
//
//    return *this;
//}
//
//Matrix Matrix::operator+(const Matrix& other) const
//{
//    Matrix result(*this);
//    result += other;
//    return result;
//}
//
//Matrix Matrix::operator*(const Matrix& other) const
//{
//    if (cols != other.rows)
//        throw invalid_argument("维度不匹配");
//
//    Matrix result(rows, other.cols);
//
//    for (int i = 0; i < rows; i++)
//        for (int j = 0; j < other.cols; j++)
//        {
//            int sum = 0;
//            for (int k = 0; k < cols; k++)
//                sum += data[i][k] * other.data[k][j];
//            result.data[i][j] = sum;
//        }
//
//    return result;
//}
//
//bool Matrix::operator==(const Matrix& other) const
//{
//    if (rows != other.rows || cols != other.cols) return false;
//
//    for (int i = 0; i < rows; i++)
//        for (int j = 0; j < cols; j++)
//            if (data[i][j] != other.data[i][j]) return false;
//
//    return true;
//}
//
//bool Matrix::operator!=(const Matrix& other) const
//{
//    return !(*this == other);
//}
//
//int& Matrix::operator()(int i, int j)
//{
//    if (i < 0 || i >= rows || j < 0 || j >= cols)
//        throw out_of_range("下标越界");
//    return data[i][j];
//}
//
//const int& Matrix::operator()(int i, int j) const
//{
//    if (i < 0 || i >= rows || j < 0 || j >= cols)
//        throw out_of_range("下标越界");
//    return data[i][j];
//}
//
//ostream& operator<<(ostream& os, const Matrix& m)
//{
//    for (int i = 0; i < m.rows; i++)
//    {
//        for (int j = 0; j < m.cols; j++)
//            os << setw(5) << m.data[i][j];
//        os << endl;
//    }
//    return os;
//}
//
//int main()
//{
//    Matrix A(2, 2), B(2, 2), D(2, 2);
//
//    A(0, 0) = 1; A(0, 1) = 2;
//    A(1, 0) = 3; A(1, 1) = 4;
//
//    B(0, 0) = 1; B(0, 1) = 1;
//    B(1, 0) = 1; B(1, 1) = 1;
//
//    D(0, 0) = 5; D(0, 1) = 5;
//    D(1, 0) = 5; D(1, 1) = 5;
//
//    Matrix F = A;
//
//    cout << "A =" << endl << A;
//    cout << "F =" << endl << F;
//
//    cout << "A + B + D =" << endl << A + B + D;
//    cout << "A * B =" << endl << A * B;
//
//    cout << "A == F : " << (A == F) << endl;
//    cout << "A != B : " << (A != B) << endl;
//
//    cout << "A(0,0) = " << A(0, 0) << endl;
//
//    const Matrix K(2, 2);
//    cout << "K(0,0) = " << K(0, 0) << endl;
//
//    Matrix S(2, 2);
//    S = A;
//    S += B;
//    cout << "S += B 后 =" << endl << S;
//
//    try
//    {
//        Matrix bad(2, 3);
//        Matrix t = A * bad;
//    }
//    catch (const exception& e)
//    {
//        cout << "异常: " << e.what() << endl;
//    }
//
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//class IntArray
//{
//public:
//    IntArray(int cap = 4);
//    IntArray(const IntArray& other);
//    IntArray& operator=(const IntArray& other);
//    ~IntArray();
//
//    void pushBack(int value);
//    int size() const;
//    void print() const;
//
//private:
//    int* data;
//    int count;
//    int cap;
//};
//
//IntArray::IntArray(int cap)
//{
//    this->cap = cap > 0 ? cap : 4;
//    this->count = 0;
//    data = new int[this->cap];
//}
//
//IntArray::IntArray(const IntArray& other)
//{
//    cap = other.cap;
//    count = other.count;
//    data = new int[cap];
//    for (int i = 0; i < count; i++)
//        data[i] = other.data[i];
//    cout << "拷贝构造函数" << endl;
//}
//
//IntArray& IntArray::operator=(const IntArray& other)
//{
//    cout << "赋值运算符" << endl;
//    if (this == &other)
//        return *this;
//
//    delete[] data;
//    cap = other.cap;
//    count = other.count;
//    data = new int[cap];
//    for (int i = 0; i < count; i++)
//        data[i] = other.data[i];
//    return *this;
//}
//
//IntArray::~IntArray()
//{
//    delete[] data;
//}
//
//void IntArray::pushBack(int value)
//{
//    if (count == cap)
//    {
//        cap *= 2;
//        int* tmp = new int[cap];
//        for (int i = 0; i < count; i++)
//            tmp[i] = data[i];
//        delete[] data;
//        data = tmp;
//    }
//    data[count] = value;
//    count++;
//}
//
//int IntArray::size() const
//{
//    return count;
//}
//
//void IntArray::print() const
//{
//    cout << "count = " << count << ", cap = " << cap << " : ";
//    for (int i = 0; i < count; i++)
//        cout << data[i] << " ";
//    cout << endl;
//}
//
//int main()
//{
//    IntArray a(2);
//    a.pushBack(1);
//    a.pushBack(2);
//
//    IntArray b(6);
//    for (int i = 0; i < 5; i++)
//        b.pushBack(i * 10);
//
//    cout << "赋值前:" << endl;
//    a.print();
//    b.print();
//
//    a = b;
//
//    cout << "赋值后:" << endl;
//    a.print();
//    b.print();
//
//    IntArray c(1);
//    c.pushBack(99);
//
//    a = b = c;
//    cout << "a = b = c 后:" << endl;
//    a.print();
//    b.print();
//    c.print();
//
//    a = a;
//    cout << "a = a 后:" << endl;
//    a.print();
//
//    return 0;
//}
//#include <iostream>
//#include <stdexcept>
//using namespace std;
//
//class SafeArray
//{
//public:
//    SafeArray(int n);
//    ~SafeArray();
//
//    int& operator[](int i);
//    const int& operator[](int i) const;
//
//    int& operator()(int i);
//    const int& operator()(int i) const;
//
//private:
//    int* data;
//    int size;
//};
//
//SafeArray::SafeArray(int n)
//{
//    size = n;
//    data = new int[n];
//    for (int i = 0; i < n; i++)
//        data[i] = 0;
//}
//
//SafeArray::~SafeArray()
//{
//    delete[] data;
//}
//
//int& SafeArray::operator[](int i)
//{
//    if (i < 0 || i >= size)
//        throw out_of_range("下标越界");
//    return data[i];
//}
//
//const int& SafeArray::operator[](int i) const
//{
//    if (i < 0 || i >= size)
//        throw out_of_range("下标越界");
//    return data[i];
//}
//
//int& SafeArray::operator()(int i)
//{
//    return (*this)[i];
//}
//
//const int& SafeArray::operator()(int i) const
//{
//    return (*this)[i];
//}
//
//class Max
//{
//public:
//    int operator()(int a, int b) const
//    {
//        return a > b ? a : b;
//    }
//};
//
//int main()
//{
//    SafeArray a(5);
//    a[2] = 12;
//    cout << a[2] << endl;
//
//    a(3) = 7;
//    cout << a(3) << endl;
//
//    const SafeArray b(5);
//    cout << b[2] << endl;
//    cout << b(3) << endl;
//
//    Max maxObject;
//    cout << maxObject(3, 5) << endl;
//    cout << maxObject(8, 2) << endl;
//
//    try
//    {
//        a[10] = 1;
//    }
//    catch (const exception& e)
//    {
//        cout << "异常: " << e.what() << endl;
//    }
//
//    return 0;
//}
#include <iostream>
#include <iomanip>
#include <stdexcept>
using namespace std;

class Matrix
{
public:
    Matrix(int r = 0, int c = 0);
    Matrix(const Matrix& other);
    Matrix& operator=(const Matrix& other);
    ~Matrix();

    Matrix& operator+=(const Matrix& other);
    Matrix operator+(const Matrix& other) const;
    Matrix operator*(const Matrix& other) const;

    bool operator==(const Matrix& other) const;
    bool operator!=(const Matrix& other) const;

    int& operator()(int i, int j);
    const int& operator()(int i, int j) const;

    friend ostream& operator<<(ostream& os, const Matrix& m);

private:
    int** data;
    int rows, cols;
};

Matrix::Matrix(int r, int c)
{
    rows = r;
    cols = c;
    data = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        data[i] = new int[cols];
        for (int j = 0; j < cols; j++)
            data[i][j] = 0;
    }
}

Matrix::Matrix(const Matrix& other)
{
    rows = other.rows;
    cols = other.cols;
    data = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        data[i] = new int[cols];
        for (int j = 0; j < cols; j++)
            data[i][j] = other.data[i][j];
    }
}

Matrix& Matrix::operator=(const Matrix& other)
{
    if (this == &other)
        return *this;

    for (int i = 0; i < rows; i++)
        delete[] data[i];
    delete[] data;

    rows = other.rows;
    cols = other.cols;
    data = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        data[i] = new int[cols];
        for (int j = 0; j < cols; j++)
            data[i][j] = other.data[i][j];
    }
    return *this;
}

Matrix::~Matrix()
{
    for (int i = 0; i < rows; i++)
        delete[] data[i];
    delete[] data;
}

Matrix& Matrix::operator+=(const Matrix& other)
{
    if (rows != other.rows || cols != other.cols)
        throw invalid_argument("维度不匹配");

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            data[i][j] += other.data[i][j];

    return *this;
}

Matrix Matrix::operator+(const Matrix& other) const
{
    Matrix result(*this);
    result += other;
    return result;
}

Matrix Matrix::operator*(const Matrix& other) const
{
    if (cols != other.rows)
        throw invalid_argument("维度不匹配");

    Matrix result(rows, other.cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < other.cols; j++)
        {
            int sum = 0;
            for (int k = 0; k < cols; k++)
                sum += data[i][k] * other.data[k][j];
            result.data[i][j] = sum;
        }

    return result;
}

bool Matrix::operator==(const Matrix& other) const
{
    if (rows != other.rows || cols != other.cols)
        return false;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (data[i][j] != other.data[i][j])
                return false;

    return true;
}

bool Matrix::operator!=(const Matrix& other) const
{
    return !(*this == other);
}

int& Matrix::operator()(int i, int j)
{
    if (i < 0 || i >= rows || j < 0 || j >= cols)
        throw out_of_range("下标越界");
    return data[i][j];
}

const int& Matrix::operator()(int i, int j) const
{
    if (i < 0 || i >= rows || j < 0 || j >= cols)
        throw out_of_range("下标越界");
    return data[i][j];
}

ostream& operator<<(ostream& os, const Matrix& m)
{
    for (int i = 0; i < m.rows; i++)
    {
        for (int j = 0; j < m.cols; j++)
            os << setw(5) << m.data[i][j];
        os << endl;
    }
    return os;
}

int main()
{
    Matrix A(2, 2), B(2, 2), D(2, 2);

    A(0, 0) = 1; A(0, 1) = 2;
    A(1, 0) = 3; A(1, 1) = 4;

    B(0, 0) = 1; B(0, 1) = 1;
    B(1, 0) = 1; B(1, 1) = 1;

    D(0, 0) = 5; D(0, 1) = 5;
    D(1, 0) = 5; D(1, 1) = 5;

    Matrix F = A;

    cout << "A =" << endl << A;
    cout << "F =" << endl << F;

    cout << "A + B + D =" << endl << A + B + D;
    cout << "A * B =" << endl << A * B;

    cout << "A == F : " << (A == F) << endl;
    cout << "A != B : " << (A != B) << endl;

    cout << "A(0,0) = " << A(0, 0) << endl;

    const Matrix K(2, 2);
    cout << "K(0,0) = " << K(0, 0) << endl;

    Matrix S(2, 2);
    S = A;
    S += B;
    cout << "S += B 后 =" << endl << S;

    try
    {
        Matrix bad(2, 3);
        Matrix t = A * bad;
    }
    catch (const exception& e)
    {
        cout << "异常: " << e.what() << endl;
    }

    return 0;
}
