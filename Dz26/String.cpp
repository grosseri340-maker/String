#include "String.h"
int String::counter = 0;

void String::setString(const char* c)
{
    if (this->str != nullptr) {
        delete[] str;
    }
    str = new char[size + 1];
    if (this->size < strlen(c)) {
        this->size = strlen(c);
    }
    for (size_t i = 0; i < size; i++) {
        this->str[i] = c[i];
    }
    this->str[size] = '\0';
}

void String::input()
{
    char tmp[500];
	cout << "Enter string ";
    cin.getline(tmp, 500);
    size = strlen(tmp);
    setString(tmp);
}

String String::merge(const String& other) const
{
    size_t newS = this->size + other.size;
    char* tmp = new char[newS + 1];
    int c = 0;
    for (size_t i = 0; i < this->size; i++) {
        tmp[i] = this->str[i];
        c++;
    }
    for (size_t i = 0; i < newS; i++) {
        tmp[c] = other.str[i];
        c++;
    }
    tmp[newS] = '\0';
    String res(tmp);
    delete[] tmp;
    return res;
}

String String::intersect(const String& other) const
{
    int maxS = max(this->size, other.size);
    char* tmp = new char[maxS + 1];
    int c = 0;

    for (size_t i = 0; i < this->size; i++) {
        for (size_t j = 0; j < other.size; j++) {
            if (this->str[i] == other.str[j]) {
                bool same = false;
                for (size_t k = 0; k < c; k++) {
                    if (this->str[i] == tmp[k]) {
                        same = true;
                        break;
                    }
                }
                if (!same) {
                    tmp[c++] = this->str[i];
                }
                break;
            }
        }
    }
    tmp[c] = '\0';
    String res(tmp);
    delete[] tmp;
    return res;
}

int String::compare(const String& s1, const String& s2)
{
    int sum1 = 0, sum2 = 0;
    int size1 = strlen(s1.str);
    int size2 = strlen(s2.str);
    for (int i = 0; i < size1; i++) {
        int ck = s1.str[i];
        sum1 += ck;
    }
    for (int i = 0; i < size1; i++) {
        int ck = s2.str[i];
        sum2 += ck;
    }
    if (sum1 == sum2) {
        return 0;
    }
    else if (sum1 > sum2) {
        return 1;
    }
    else {
        return -1;
    }
}

void String::sortStrings(String arr[], int n)
{
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (String::compare(arr[j].str, arr[j + 1].str) > 0) {
                String temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

String String::operator*(const String& other) const
{
    int maxS = max(this->size, other.size);
    char* tmp = new char[maxS + 1];
    int c = 0;

    for (size_t i = 0; i < this->size; i++) {
        for (size_t j = 0; j < other.size; j++) {
            if (this->str[i] == other.str[j]) {
                bool same = false;
                for (size_t k = 0; k < c; k++) {
                    if (this->str[i] == tmp[k]) {
                        same = true;
                        break;
                    }
                }
                if (!same) {
                    tmp[c++] = this->str[i];
                }
                break;
            }
        }
    }
    tmp[c] = '\0';
    String res(tmp);
    delete[] tmp;
    return res;
}

String String::operator/(const String& other) const
{
    char* tmp = new char[this->size + 1];
    int c = 0;

    for (size_t i = 0; i < this->size; i++) {
        bool found = false;
        for (size_t j = 0; j < other.size; j++) {
            if (this->str[i] == other.str[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            tmp[c++] = this->str[i];
        }
    }
    tmp[c] = '\0';
    String res(tmp);
    delete[] tmp;
    return res;
}

String String::operator+(const String& other) const
{
    size_t newS = this->size + other.size;
    char* tmp = new char[newS + 1];
    int c = 0;
    for (size_t i = 0; i < this->size; i++) {
        tmp[i] = this->str[i];
        c++;
    }
    for (size_t i = 0; i < newS; i++) {
        tmp[c] = other.str[i];
        c++;
    }
    tmp[newS] = '\0';
    String res(tmp);
    delete[] tmp;
    return res;
}

String& String::operator++() {
    for (size_t i = 0; i < size; i++)
        this->str[i]++;
    return *this;
}

String& String::operator++(int) {
    String tmp(*this);
    ++(*this);
    return tmp;
}

String String::operator+(const char* s) const
{
    size_t newS = this->size + strlen(s);
    char* tmp = new char[newS + 1];
    int c = 0;
    for (size_t i = 0; i < this->size; i++) {
        tmp[i] = this->str[i];
        c++;
    }
    for (size_t i = 0; i < newS; i++) {
        tmp[c] = s[i];
        c++;
    }
    tmp[newS] = '\0';
    String res(tmp);
    delete[] tmp;
    return res;
}

bool String::operator<(const String& other) const
{
    return String::compare(this->str, other.str) < 0;
}

bool String::operator>(const String& other) const
{
    return String::compare(this->str, other.str) > 0;
}

bool String::operator<=(const String& other) const
{
    return String::compare(this->str, other.str) <= 0;
}

bool String::operator>=(const String& other) const
{
    return String::compare(this->str, other.str) >= 0;
}

bool String::operator==(const String& other) const
{
    return String::compare(this->str, other.str) == 0;
}

bool String::operator!=(const String& other) const
{
    return String::compare(this->str, other.str) != 0;
}