#include "string.h"
#include <iostream>
using namespace std;



String :: String(){
}

int String::getlength(const char *b){
    int len{};
    while(b[len]!=0){
        len++;
    }
    return len;
}

void String::dynamiccopy(char *&dest, const char* src){
    int length=getlength(src);
    dest=new char[length+1];

    for(int i{};i<length;++i){
        dest[i]=src[i];
    }
    dest[length]='\0';
}

String ::String(const char * a){

    dynamiccopy(arr, a);

}

String::String(const String& rhs){
    dynamiccopy(arr,rhs.arr);
}


void String::getarray()const{
    for(int i{};arr[i]!='\0';i++){
        cout<<arr[i];
    }
    
    
}
char& String:: operator[](int index){
    
    int len=getlength(arr);
    if(index<0||index>=len){
        return arr[0];
    }
    return arr[index];
}

ostream& operator<<(ostream& os,const String&rhs){
   rhs.getarray();
return os;

}
 
String& String::operator=(const String&rhs){
    if(this!=&rhs){
        dynamiccopy(arr,rhs.arr);
    }
    return *this;
}




















