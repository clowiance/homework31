#include <iostream>
#include <string>
#include "httplib.h"

using namespace httplib;
using namespace std;

class Student {
private:
    string name;
    int age;
public:
    Student(string name, int age) {
        this->name = name;
        this->age = age;
    }

    string get_name() {
        return name;
    }

    int get_age() {
        return age;
    }
};

Student student("â³òàëÿ", 7);

int main()
{
    Server server;

    server.Get("/student", [](const Request& req, Response& res) {
        string response = "³ì'ÿ: " + student.get_name() + "\nâ³ê: " + to_string(student.get_age());
        res.set_content(response, "text/plain");
        });

    cout << "server running" << endl;
    server.listen("0.0.0.0", 8080);
}
