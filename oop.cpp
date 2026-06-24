#include <iostream>
#include<vector>
using namespace std;
class Animal
{
public:
        virtual void speak()=0;
        virtual ~Animal(){}
};


class Dog: public Animal{
public:
        void speak () override{
            cout<<"How How";
        }
};
class Cat: public Animal{
public:
        void speak() override{
            cout<<"meow meow";
        }
    
};
class Bird :public Animal{
public:
      void speak() override{
        cout<<"cik cik";
      }
};

int main() {
    // Creating an array of Animal pointers pointing to different derived objects
    std::vector<Animal*> zoo;
    
    zoo.push_back(new Dog());
    zoo.push_back(new Cat());
    zoo.push_back(new Bird());

    std::cout << "--- The Zoo Speaks ---" << std::endl;
    
    // Dynamic dispatch happens here at runtime
    for (Animal* animal : zoo) {
        animal->speak(); 
    }

    // Clean up memory
    for (Animal* animal : zoo) {
        delete animal;
    }

    return 0;
}