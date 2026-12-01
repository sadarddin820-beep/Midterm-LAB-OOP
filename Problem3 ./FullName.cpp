#include "Name.h"
#include <iostream>
using namespace std;

FulldName :: FulldName(){

}
FulldName :: FullName(char* String ,const char* firstname,char MiddleIntialize,const char* lastname){
    this->firstname= firstname
    this->MiddleIntialize=MiddleIntialize
    this->lastname=lastname
}
  FullName& :: FullName(const FullName& rhs):MI.rhs
  {
    MiddleIntialize=MI.rhs
    char firstname= new char[len(firstname.rhs)+1];
    copy(firstname,firstname.rhs);
    char lastname= new char[len(lastname.rhs)+1];
    copy(lastname,lastname.rhs);
 }
 
 
 void FullName :: print()const{
    cout<<firstname.rhs<<","<<MiddleIntialize.rhs<<","<<lastname.rhs<<endl;
  
    }
 }
 void FullName :: fullName(char* String)const{
   
 }
   ~FulldName(){
      delete[] first;
      delete[] last;
      return 0;
 }
