#include "Name.h"
#include <iostream>
using namespace std;

int main()
{
 FulldName name1 {"Mr",'Certified','F" ,"Programmer" };
    FulldName name2{name1};
   name2.setHonour("Chaudhary");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;
    return 0;
}
   
