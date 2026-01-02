#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>

using namespace std;
class Employee
{
    public:
        int ID, age;
        string name;
           Employee(){
            ID = 0;
            age = 0;
            name = "";
        }

        Employee(int _ID, int _age, string _name){
            ID = _ID;
            age = _age;
            name = _name;
        }




    protected:

    private:

};

#endif // EMPLOYEE_H
