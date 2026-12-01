#include <iostream>
#include "fullname.h"
#include "ftitle.h"
using namespace std;
int main(){
    fullname name1{"Mr","Certified",'F',"Programmer","Khagga"};
    fullname name2{name1};
    name2.setHonour("Chaudhary");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;
    return 0;

}
