#include<iostream>
using namespace std;
class complex{
    private:
    int real;
    int imag;
    public:
    complex(int r=0, int i=0)
    {
        real=r;
        imag=i;
    }
        complex operator+(complex const &obj)
        {
            complex res;
            res.real=real+obj.real;
            res.imag=imag+obj.imag;
            return res;
        }
        complex operator++()
        {
            complex res;
            res.real=real+1;
            res.imag=imag+1;
            return res;
        }
        complex operator--()
        {
            complex res;
            res.real=real-1;
            res.imag=imag-1;
            return res;
        }
        complex operator-(complex const &obj)
        {
            complex res;
            res.real=real-obj.real;
            res.imag=imag-obj.imag;
            return res;
        }
    void display()
    {
        cout<<real<<" + "<<imag<<"i"<<endl;
    }
};  
int main()
{
    complex c1(3,4), c2(5,6);
    complex c3=c1+c2;
    c3.display();
    complex c4=c1-c2;
    c4.display();
    complex c5=++c1;
    c5.display();
    complex c6=--c1;
    c6.display();
    return 0;
}