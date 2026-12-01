#ifndef name_h
#define name_h
#include<iostream>
using namespace std;
class Name{
    char *firstname{};
    char middlename{};
    char *lastname{};
    int getlength(const char * );
    void dynamiccopy( char *&dest , const char *src);
public:
    Name();
    Name(const char * fn, char m , const char *ln);    
    Name(const Name& );
    Name& operator=(const Name&);
    void getname()const;
    void print()const;


};
ostream& operator<<(ostream& os, const Name&);
#endif
