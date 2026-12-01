#include "name.h"
#include <iostream>
using namespace std;


Name::Name(){};

int Name::getlength(const char * n){
    int len{};
    while(n[len]!='\0'){
        len++;
    }
    return len;
}

void Name::dynamiccopy( char *& dest,const char * src){
    int length=getlength(src);
    dest=new char [length+1];
    for(int i{};i<length;i++){
        dest[i]=src[i];

    }
    dest[length]='\0';

}

Name::Name( const char *f, const char m , const char *l){
    dynamiccopy(firstname , f);
    middlename=m;
    dynamiccopy(lastname , l);

}

Name::Name(const Name& rhs){
    dynamiccopy(firstname , rhs.firstname);
    middlename = rhs.middlename;
    dynamiccopy(lastname , rhs.lastname);
}

Name&  Name::operator=(const Name& rhs){
    if(this!=&rhs){
        dynamiccopy(firstname ,rhs.firstname);
        middlename=rhs.middlename;
        dynamiccopy(lastname , rhs.lastname);
    }
    return *this;
}

void Name::getname()const{

    for(int i{};firstname[i]!='\0';i++){
        cout<<firstname[i];
    }

    cout<<middlename;

    for(int i{};lastname[i]!='\0';i++){
        cout<<lastname[i];
    }


}


void Name::print()const{
    getname();
}

ostream& operator<<(ostream& os, const Name&rhs){
    rhs.getname();
    return os;
}








