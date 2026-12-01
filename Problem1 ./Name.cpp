#include "Name.h"
#include <iostream>
using namespace std;

Name :: Name(){

}
Name :: Name(const char* firstname,char MiddleIntialize,const char* lastname){
    firstname= fn;
    MiddleIntialize=MI;
    lastname=ln;
}
  Name& :: Name(const name& rhs):MI.rhs
  {
    MiddleIntialize=MI.rhs
    char firstname= new char[len(firstname.rhs)+1];
    copy(firstname,firstname.rhs);
    char lastname= new char[len(lastname.rhs)+1];
    copy(lastname,lastname.rhs);
 }
 Name&  Name :: operator=(const Name& rhs){
    if(*this!=&rhs){
   delete[] firstname;
   delete[] lastname;
   MiddleIntialize=MI.rhs;
   char firstname= new char[len(firstname.rhs)+1];
    firstname=firstname.rhs;
    char lastname= new char[len(lastname.rhs)+1];
    lastname=lastname.rhs;

    }
    return *this;
 }
 void Name :: print()const{
    cout<<firstname.rhs<<","<<MiddleIntialize.rhs<<","<<lastname.rhs<<endl;
    ~Name(){
      delete[] first;
      delete[] last;
    }
 }
