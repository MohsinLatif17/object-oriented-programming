#include "fullname.h"
#include "ftitle.h"
#include "fname.h"
using namespace std;
#include <iostream>
fullname::fullname():titledname(){};

fullname::fullname(const char *t, const char *f, const char m , const char *l ,const char *fu):titledname(t,f,m,l){
    Name::dynamiccopy(full,fu);
}

fullname::fullname(const fullname&rhs):titledname(rhs){
    Name::dynamiccopy(full,rhs.full);

}

void fullname::getfullname()const{
    for(int i{};full[i]!='\0';i++){
        cout<<full[i];
    }
}

void fullname::print()const{
        titledname::print();
        getfullname();
} 
void fullname::setHonour(const char *fu){
    Name::dynamiccopy(full, fu);
}
ostream& operator<<(ostream& os, const fullname&rhs ){
    rhs.print();
    return os;

}





