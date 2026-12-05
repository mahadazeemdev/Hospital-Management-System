#pragma once

#include <string>
#include <vector>
#include "person.h"
using namespace std;

class Doctor : public Person {
    protected:
        vector<string> specialization;
};