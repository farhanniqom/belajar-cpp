#include <iostream>
#include <string>

namespace A{
    void sayHello(){
        std::cout << "hello world" << std::endl;
    }
};

namespace School{
    class Teacher{
        public:
            std::string name;
            int nim;
            std::string role;

            Teacher(std::string name, int nim, std::string role){
                this->name = name;
                this->nim = nim;
                this->role = role;
            }

            void sayHello(){
                std::cout << "Name : " << this->name << std::endl;
                std::cout << "nim : " << this->nim << std::endl;
                std::cout << "role : " << this->role << std::endl;
            }
    };
};

int main(){
    A::sayHello();
    // School::Teacher teacher("Muhammad Farhan Iqomatuddin", 100, "IT");
    // teacher.sayHello();

    auto guru1 = School::Teacher("Diana", 12, "IT");
    guru1.sayHello();

}