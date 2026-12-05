#pragma once

#include <string>
#include "person.h"
using namespace std;

class Patient : public Person {
    protected:
        string disease;

    public:
        Patient(){}

        ~Patient(){}
};

// What will happen when I inherit a class as public and declare all of its members private. Just as the above class.