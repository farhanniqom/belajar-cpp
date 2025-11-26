#include <iostream>

class Person{
    public:
        void sayHello(){
            std::cout << "Hello world" << std::endl;
        };
};

class Mahasiswa{
    public:
        std::string fruits[3] = {"Mangga", "Anggur", "Melon"};

       void daftarBuah(){
        for (std::string fruit : fruits)
        {
            std::cout << fruit << std::endl;
        }
        
       }

       void getSayHello(){
            sayhello();
       }

    private:
       void sayhello(){
            std::cout << "Muhammad Farhan Iqomatuddin" << std::endl;
       }
};


int main(){

    Person person;
    person.sayHello();

    Mahasiswa mhs;
    mhs.daftarBuah();
    mhs.getSayHello();

    return 0;
}