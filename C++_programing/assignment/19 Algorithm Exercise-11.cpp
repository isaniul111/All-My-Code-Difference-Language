#include<iostream>
using namespace std;
string test(string s)
{
    if(s.length()<3)
    {
        return s;
    }
    else
    {
        string ptr= s.substr(0,2);
        return ptr+s+ptr;
    }
}
int main() 
{
    cout << test("Python") << endl;  
    cout << test("JS") << endl;      
    cout << test("Code") << endl;
    return 0;   
}