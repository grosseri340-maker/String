#include <iostream>
#include "String.h"
using namespace std;

int main()
{
    String s1(5);
    String s2("Gjbsd");
    String s3(s2);
    String s4(12);
    s1.print();
    s2.print();
    s3.print();
    s1.setString("Bsdg n ydhpo bhb B bskn");
    s1.print();
    s4.input();
    s4.print();
    String s5 = s2.merge(s4);
    s5.print();
    String s6 = s2.intersect(s4);
    s6.print();
    cout << String::compare(s1, s2) << endl;
    String arr[4] = { String("Absb"), String("Sdhhs"), String("GYGjh"), String("Kbhsdj") };
    String::sortStrings(arr, 4);
}