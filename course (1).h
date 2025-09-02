#pragma once
#include "string.h"
using namespace std;
class course
{
    string crsub;
    int crhr;
    string grade;
    public:
    class error // exception handling
    {
        int num;
        public:
        error(int n)
        {
            num=n;
        }
        void what()
        {
            if(num==1)
                cout<<"the exception is due to course title"<<endl;
            else if(num==2)
                cout<<"the exception is due to credit hours problem"<<endl;
            else if(num==3)
                cout<<"the exception is due to grade problem"<<endl;
        }
    };
    void getinfo();
    void showinfo();
    float findgradepoints();
    int tellcrhr()
    {
        return crhr;
    }
    
};