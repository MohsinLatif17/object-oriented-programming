#ifndef String_h
#define String_h
#include<iostream>
using namespace std;


class String{

    char *arr{};
    int getlength(const char *n);
    void dynamiccopy( char *& dest, const char * src);
 public:
    String();
    String(const char* );
    String(const String& rhs);
    String& operator=(const String&);
    char& operator[](int);
    void getarray()const;
};
ostream& operator<<(ostream& os, const String&rhs);
#endif
