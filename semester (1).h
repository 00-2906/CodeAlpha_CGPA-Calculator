#pragma once
#include "course.h"
class semester
{
    int tcrhr=0;
    course c[8];
    float gpa;
    public:
    void getinfo();
    void showinfo();
    void findgpa();
    void cgpa();
};