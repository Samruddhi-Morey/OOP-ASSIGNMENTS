#include <iostream>
using namespace std;

template <typename T>
class student {
public:
    T marks;
    T attendance;
    T branch;

    void display() {
        cout << "Marks: " << marks << endl;
    }

    void show() {
        cout << "Attendance: " << attendance << endl;
    }

    void setup() {
        cout << "Branch: " << branch << endl;
    }
};

int main() {
    student<int> s1;
    student<float> s2;
    student<string> s3;

    s1.marks = 73;
    s3.branch = "AIML";
    s2.attendance = 78.8;

    s1.display();
    s3.setup();
    s2.show();

    return 0;
}
