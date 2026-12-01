#ifndef fullname_h
#define fullname_h
#include "ftitle.h"
#include <iostream>
using namespace std;
class fullname:public titledname{
    char *full{};
public:
    fullname();
    fullname( const char * t, const char *f, const char ,const char *l, const char *fu);
    fullname(const fullname&);
    void setHonour(const char *);
    void print()const;
    void getfullname()const;
    
};
ostream& operator<<(ostream& os , const fullname&rhs);
#endif
