#pragma once
#include "semester.h"
class student
{
    semester se[2];
    public:
    void readinfo()
    {
        for (int i=0;i<2;++i)
            se[i].getinfo();
    }
    void display()
    {
        for(int i=0;i<2;++i)
            se[i].showinfo();
    }
    void semgpa()
    {
        for(int i=0;i<2;++i)
            se[i].findgpa();
    }
};