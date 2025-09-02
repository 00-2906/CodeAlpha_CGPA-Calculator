#pragma once 
#include "student.h"
class result
{
    student s;
    public:
    void read()
    {
        s.readinfo();
    }
    void show()
    {
        s.display();
    }
    void semgpa()
    {
        s.semgpa();
    }
};