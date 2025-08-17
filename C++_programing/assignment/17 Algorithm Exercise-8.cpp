#include<iostream>
using namespace std;
string test(string str)
{
    return str.length ()< 3 ? str : 
            str.substr(0,2)+str.substr(0,2)+str.substr(0,2)+str.substr(0,2);
}

int main()
{
    cout<<test("Ramadan")<<endl;
    cout<<test("Mubarak")<<endl;
    cout<<test("Eid")<<endl;
    cout<<test("mu")<<endl;
    return 0;

}