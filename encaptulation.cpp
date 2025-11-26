#include <iostream>

class Employee{
    private:
        int salary;

    public:
        Employee(int s){
            salary = s;
        };

        int getSalary(){
            return salary;
        }
};

int main(){
    Employee farhan(100);
    std::cout << farhan.getSalary() << std::endl;

    return 0;
}