#include <iostream>
#include "course.h"
using namespace std;
void course :: getinfo()
{
    cout<<"enter the name of the course:";
    cin.ignore();
    getline(cin,crsub);
    for(int i=0; i<crsub.length(); ++i)
    {
        if(crsub[i] >='0' && crsub[i] <='9')
        {
            throw error(1);
        }
    }
    cout<<"enter credit hours of a course:";
    cin>>crhr;
    if(crhr <0)
    {
        throw error(2);
    }
    cout<<"enter grade:";
    cin>>grade;
    if(!((grade >="A" && grade <="Z") || (grade >="a" && grade <="z")))
    {
        throw error(3);
    }
}
void course :: showinfo()
{
    cout<<"the name of course is:"<<crsub<<endl;
    cout<<"the credit hours of course:"<<crhr<<endl;
    cout<<"the grade in the course:"<<grade<<endl;
}
float course :: findgradepoints()
{
        if(grade=="A")
            return 4.0;
        else if(grade=="B+")
            return 3.5;
        else if(grade=="B")
            return 3.0;
        else if(grade=="C+")
            return 2.5;
        else if(grade=="C")
            return 2.0;
        else if(grade=="D+")
            return 1.5;
        else if(grade=="D")
            return 1.0;
        else
            return 0.0;
}