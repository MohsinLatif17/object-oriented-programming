#include <iostream>
#include "ftitle.h"
#include "fname.h"
using namespace std;

titledname::titledname():Name(){};
void titledname::settitle(const char *t){
    dynamiccopy(title , t);
}
titledname::titledname(const char * t,const char *f ,const char m, const char * l):Name( f,m,l){
    dynamiccopy(title,t);
}
titledname::titledname(const titledname& rhs):Name(rhs){
        dynamiccopy(title , rhs.title);
}
void titledname::print()const{
    
        gettitle();
      Name::print();
}

void titledname::gettitle()const{

    for(int i{};title[i]!='\0';i++){
        cout<<title[i];
    }

}

ostream& operator<<(ostream& os , const titledname&rhs){
    rhs.print();
    return os;
}
