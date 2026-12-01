#include "Name.h"
#include <iostream>
using namespace std;

TitledName :: TitledName(){

}
TitledName :: TitledName(char ,const char* firstname,char MiddleIntialize,const char* lastname){
    this->firstname= firstname
    this->MiddleIntialize=MiddleIntialize
    this->lastname=lastname
}
  TitledName& :: TitledName(const TitledName& rhs):MI.rhs
  {
    MiddleIntialize=MI.rhs
    char firstname= new char[len(firstname.rhs)+1];
    copy(firstname,firstname.rhs);
    char lastname= new char[len(lastname.rhs)+1];
    copy(lastname,lastname.rhs);
 }
 
 
 void TitledName :: print()const{
    cout<<firstname.rhs<<","<<MiddleIntialize.rhs<<","<<lastname.rhs<<endl;
    ~TitledName(){
      delete[] first;
      delete[] last;
    }
 }
 void TitledName :: setTitle(char)const{
   
 }
