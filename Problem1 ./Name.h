#ifndefine NAME_H
#ifdefine  NAME_H

class Name {
    private:
    char* firstname;
    char MiddleIntialize;
    char* lastname:
    public:
    Name();
    Name(const char* firstname,char MiddleIntialize,const char* lastname);
    Name(const name& rhs);
    Name operator=(const Name& rhs);
    print();
    ~Name();
    #endif

};
