
#include <iostream>
using namespace std;

// Parent Class
class Person {
private:
    string name;
    int age;

public:
    // Setter methods (Encapsulation)
    void setName(string n) {
        name = n;
    }

    void setAge(int a) {
        age = a;
    }

    // Getter methods (Encapsulation)
    string getName() {
        return name;
    }

    int getAge() {
        return age;
    }
};

// Child Class (Inheritance)
class Student : public Person {
public:
    void displayInfo() {
        cout << "===== STUDENT INFORMATION =====" << endl;
        cout << "Name: " << getName() << endl;
        cout << "Age: " << getAge() << endl;
    }
};

int main() {
    Student s;

    s.setName("Reece");
    s.setAge(20);

    s.displayInfo();

    return 0;
}
