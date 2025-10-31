#pragma once
#include <iostream>
#include <string>
using std::cout;
using std::endl;
using std::cin;
using std::max;

class String
{
private:
    char* str;
    size_t size;
    static int counter;
public:
    String() :size(80){
        str = new char[size + 1];
        str[0] = '\0';
        counter++;
    }
    String(int size) :size(size) {
        str = new char[size + 1];
        str[0] = '\0';
        counter++;
    }
    String(const char* c) {
        size = strlen(c);
        setString(c);
        counter++;
    }
    String(const String& other) {
        size = other.size;
        setString(other.str);
        counter++;
    }
    ~String() {
        delete[] str;
        counter--;
    }

    void setString(const char* c);
    void setSize(const size_t size);

    char* getString() const;
    size_t getSize() const;

    void print() const;
    void input();

    String merge(const String& other) const;
    String intersect(const String& other) const;

    static int compare(const String& s1, const String& s2);
    static void sortStrings(String arr[], int n);

    static int getCounter();

    String operator *(const String& other) const;
    String operator /(const String& other) const;
    String operator +(const String& other) const;
    String operator+(const char* c) const;
    String& operator++();
    String& operator++(int);
    bool operator <(const String& other) const;
    bool operator >(const String& other) const;
    bool operator <=(const String& other) const;
    bool operator >=(const String& other) const;
    bool operator ==(const String& other) const;
    bool operator !=(const String& other) const;
};

inline void String::setSize(const size_t size)
{
    this->size = size;
}

inline char* String::getString() const
{
    return str;
}

inline size_t String::getSize() const
{
    return size;
}

inline void String::print() const
{
    cout << this->str << endl;
}

inline int String::getCounter() {
    return counter;
}