// task 1

//#include <iostream>
//using namespace std;
//
//class Fraction {
//private:
//    int num;   
//    int den;   
//   
//    int gcd(int a, int b) {
//        while (b != 0) {
//            int temp = b;
//            b = a % b;
//            a = temp;
//        }
//        return a;
//    }
//
//    void simplify() {
//        int g = gcd(num, den);
//        num = num / g;
//        den = den / g;
//    }
//
//public:
//    
//    Fraction(int n = 0, int d = 1) {
//        num = n;
//        den = d;
//        simplify();
//    }
//
//    Fraction operator+(const Fraction& f) {
//        return Fraction((num * f.den) + (f.num * den), den * f.den);
//    }
//
//    Fraction operator-(const Fraction& f) {
//        return Fraction((num * f.den) - (f.num * den), den * f.den);
//    }
//
//    Fraction operator*(const Fraction& f) {
//        return Fraction(num * f.num, den * f.den);
//    }
//
//    Fraction operator/(const Fraction& f) {
//        return Fraction(num * f.den, den * f.num);
//    }
//
//    bool operator==(const Fraction& f) {
//        return (num * f.den) == (f.num * den);
//    }
//
//    bool operator!=(const Fraction& f) {
//        return (num * f.den) != (f.num * den);
//    }
//
//    bool operator<(const Fraction& f) {
//        return (num * f.den) < (f.num * den);
//    }
//
//    Fraction& operator+=(const Fraction& f) {
//        num = (num * f.den) + (f.num * den);
//        den = den * f.den;
//        simplify();
//        return *this;
//    }
//
//    void display() {
//        cout << num << "/" << den << endl;
//    }
//};
//
//int main() {
//    Fraction f1(1, 2);
//    Fraction f2(1, 3);
//    Fraction f3(1, 4);
//    Fraction f4(2, 5);
//
//    cout << "f1 = ";
//    f1.display();
//
//    cout << "f2 = ";
//    f2.display();
//
//    cout << "f3 = ";
//    f3.display();
//
//    cout << "f4 = ";
//    f4.display();
//
//    Fraction add = f1 + f2;
//    cout << "\nAddition (f1 + f2) = ";
//    add.display();
//
//    Fraction sub = f1 - f2;
//    cout << "Subtraction (f1 - f2) = ";
//    sub.display();
//
//    Fraction mul = f3 * f4;
//    cout << "Multiplication (f3 * f4) = ";
//    mul.display();
//
//    Fraction div = f1 / f2;
//    cout << "Division (f1 / f2) = ";
//    div.display();
//
//    
//    cout << "\nComparison:\n";
//
//    if (f1 == f2)
//        cout << "f1 == f2\n";
//    else
//        cout << "f1 != f2\n";
//
//    if (f1 != f2)
//        cout << "f1 and f2 are different\n";
//
//    if (f1 < f2)
//        cout << "f1 < f2\n";
//    else
//        cout << "f1 > f2\n";
//
//    
//    f1 += f2;
//    cout << "\nAfter f1 += f2 : ";
//    f1.display();
//
//    Fraction r = f1 + f2 - f3 * f4;
//
//    cout << "\nCascaded Expression:\n";
//    cout << "r = f1 + f2 - f3 * f4 = ";
//    r.display();
//
//    return 0;
//}



// task 2

//#include <iostream>
//using namespace std;
//
//class Temperature {
//private:
//    double celsius;
//
//public:
//    Temperature(double temp = 0.0) {
//        celsius = temp;
//    }
//
//    Temperature operator+(const Temperature& t) {
//        return Temperature(celsius + t.celsius);
//    }
//
//    Temperature operator-(const Temperature& t) {
//        return Temperature(celsius - t.celsius);
//    }
//
//    Temperature& operator=(const Temperature& t) {
//        celsius = t.celsius;
//        return *this;
//    }
//
//    Temperature& operator+=(const Temperature& t) {
//        celsius += t.celsius;
//        return *this;
//    }
//
//    Temperature& operator-=(const Temperature& t) {
//        celsius -= t.celsius;
//        return *this;
//    }
//
//    bool operator==(const Temperature& t) {
//        return celsius == t.celsius;
//    }
//
//    bool operator<(const Temperature& t) {
//        return celsius < t.celsius;
//    }
//
//    void display() {
//        cout << celsius << " C" << endl;
//    }
//};
//
//int main() {
//    Temperature t1(25.5), t2(30.0), t3(15.0);
//
//    cout << "Initial Values:\n";
//    cout << "t1 = "; t1.display();
//    cout << "t2 = "; t2.display();
//    cout << "t3 = "; t3.display();
//
//    t1 = t2 = t3;
//
//    cout << "\nAfter Cascaded Assignment (t1 = t2 = t3):\n";
//    cout << "t1 = "; t1.display();
//    cout << "t2 = "; t2.display();
//    cout << "t3 = "; t3.display();
//
//    t1 = Temperature(10);
//    t2 = Temperature(20);
//    t3 = Temperature(5);
//
//    cout << "\nReset Values:\n";
//    cout << "t1 = "; t1.display();
//    cout << "t2 = "; t2.display();
//    cout << "t3 = "; t3.display();
//
//    t1 += t2 += t3;
//
//    cout << "\nAfter Cascaded Compound (t1 += t2 += t3):\n";
//    cout << "t1 = "; t1.display();
//    cout << "t2 = "; t2.display();
//    cout << "t3 = "; t3.display();
//
//    return 0;
//}


// task 3

//#include <iostream>
//#include <string>
//using namespace std;
//
//class MyString {
//private:
//    string str;
//
//public:
//        MyString(string s = "") {
//        str = s;
//    }
//
//    MyString operator+(const MyString& obj) {
//        return MyString(str + obj.str);
//    }
//
//    MyString& operator+=(const MyString& obj) {
//        str += obj.str;
//        return *this;
//    }
//
//    bool operator==(const MyString& obj) {
//        return str == obj.str;
//    }
//
//    MyString& operator=(const MyString& obj) {
//        if (this != &obj) {   
//            str = obj.str;
//        }
//        return *this;
//    }
//
//    
//    void display() {
//        cout << str << endl;
//    }
//};
//
//int main() {
//    MyString word1("I ");
//    MyString word2("am ");
//    MyString word3("Awais ");
//    MyString word4("Naveed");
//
//    
//    MyString result = word1 + word2 + word3 + word4;
//
//    result.display();
//
//    
//    MyString word5(" from ");
//    MyString word6("Pakistan");
//
//    result += word5 += word6;
//
//    result.display();
//
//    return 0;
//}


// task 4

//#include <iostream>
//using namespace std;
//
//class Matrix2x2 {
//private:
//    double m[2][2];
//
//public:
//
//    Matrix2x2(double a = 0, double b = 0, double c = 0, double d = 0) {
//        m[0][0] = a; m[0][1] = b;
//        m[1][0] = c; m[1][1] = d;
//    }
//
//    Matrix2x2 operator+(const Matrix2x2& obj) {
//        Matrix2x2 temp;
//        for (int i = 0; i < 2; i++) {
//            for (int j = 0; j < 2; j++) {
//                temp.m[i][j] = m[i][j] + obj.m[i][j];
//            }
//        }
//        return temp;
//    }
//
//    Matrix2x2 operator*(double scalar) {
//        Matrix2x2 temp;
//        for (int i = 0; i < 2; i++) {
//            for (int j = 0; j < 2; j++) {
//                temp.m[i][j] = m[i][j] * scalar;
//            }
//        }
//        return temp;
//    }
//
//    Matrix2x2& operator+=(const Matrix2x2& obj) {
//        for (int i = 0; i < 2; i++) {
//            for (int j = 0; j < 2; j++) {
//                m[i][j] += obj.m[i][j];
//            }
//        }
//        return *this;
//    }
//    void display() {
//        for (int i = 0; i < 2; i++) {
//            for (int j = 0; j < 2; j++) {
//                cout << m[i][j] << " ";
//            }
//            cout << endl;
//        }
//    }
//};
//
//int main() {
//
//    Matrix2x2 m1(1, 2, 3, 4);
//    Matrix2x2 m2(5, 6, 7, 8);
//    Matrix2x2 m3(1, 1, 1, 1);
//
//    cout << "Matrix m1:\n"; m1.display();
//    cout << "Matrix m2:\n"; m2.display();
//    cout << "Matrix m3:\n"; m3.display();
//
//    Matrix2x2 result = m1 + m2 + m3;
//
//    cout << "\nAfter m1 + m2 + m3:\n";
//    result.display();
//
//    m1 += m2 += m3;
//
//    cout << "\nAfter m1 += m2 += m3:\n";
//    cout << "m1:\n"; m1.display();
//    cout << "m2:\n"; m2.display();
//    cout << "m3:\n"; m3.display();
//
//    return 0;
//}


// task 5


//#include <iostream>
//using namespace std;
//
//class Cart {
//	private:
//	double totalPrice;
//	int itemCount;
//
//public:
//
//	Cart(double price = 0.0, int count = 0) {
//		totalPrice = price;
//		itemCount = count;
//	}
//	Cart operator+(const Cart& obj) {
//		return Cart(totalPrice + obj.totalPrice, itemCount + obj.itemCount);
//	}
//	Cart operator-(const Cart& obj) {
//		double newPrice = totalPrice - obj.totalPrice;
//		int newCount = itemCount - obj.itemCount;
//		return Cart(newPrice > 0 ? newPrice : 0, newCount > 0 ? newCount : 0);
//	}
//	Cart& operator+=(const Cart& obj) {
//		totalPrice += obj.totalPrice;
//		itemCount += obj.itemCount;
//		return *this;
//	}
//	void display() {
//		cout << "Total Price: $" << totalPrice << ", Item Count: " << itemCount << endl;
//	}
//};
//
//int main() {
//	Cart c1(100.0, 3);
//	Cart c2(50.0, 2);
//	cout << "Cart 1: "; c1.display();
//	cout << "Cart 2: "; c2.display();
//	Cart mergedCart = c1 + c2;
//	cout << "\nMerged Cart (c1 + c2): ";
//  mergedCart.display();
//	Cart subtractedCart = c1 - c2;
//	cout << "Subtracted Cart (c1 - c2): "; 
//  subtractedCart.display();
//	c1 += c2;
//	cout << "\nAfter c1 += c2: ";
//  c1.display();
//	return 0;
//}

