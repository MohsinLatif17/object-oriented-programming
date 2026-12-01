#include <iostream>
#include "pro2.h"
#include "pro2name.h"
using namespace std;
int main(){

titledname name1{"Mr","Certified",'F',"programmer"};
titledname name2{name1};
name2.settitle("Mrs");
name1.print();
cout<<endl;
name2.print();
cout<<endl;
return 0;
}







