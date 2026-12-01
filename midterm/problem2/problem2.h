#ifndef titledname_h
#define titledname_h
#include <iostream>
#include "pro2name.h"
using namespace std;

class titledname:public Name{
    char * title{};
public:
    titledname();
    titledname(const char * t,const char *f , const char m,const char *ln);
    titledname(const titledname&);
    void settitle(const char *);
    void print()const;
    void gettitle()const;

};
ostream& operator<<(ostream& os, const titledname&);
#endif
