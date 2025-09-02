#include <iostream>
#include "semester.h"
#include "student.h"
using namespace std;
void semester :: getinfo()
{
    for(int i=0;i<8;++i)
    {
        try
        {
            c[i].getinfo();
        }
        catch(course :: error e)
        {
            e.what();
        }
    }
}
void semester :: showinfo()
{
        for(int i=0;i<8;++i)
        {
            c[i].showinfo();
        }
}
float sumgpa=0;
int sumcrhr=0;
void semester :: findgpa()
{
    float sum=0;
    for(int i=0;i<8;++i)
    {
        tcrhr+=c[i].tellcrhr();
        sum+=c[i].tellcrhr()*c[i].findgradepoints();
    }
    gpa=sum/tcrhr;
    cout<<"gpa is :"<<gpa<<endl;
    sumgpa+=sum;
    sumcrhr+=tcrhr;
    float cumgpa=sumgpa/sumcrhr;
    cout<<"cgpa:"<<cumgpa<<endl;
}