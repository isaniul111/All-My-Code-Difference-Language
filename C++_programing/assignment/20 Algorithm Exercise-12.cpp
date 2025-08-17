#include<iostream>
using namespace std;
bool test(string st)
{
    if((st.length() < 3 && st="C#") || (st.substr(0,2)=="C#" && st[2]=' '))
    {
        return true;
    }
    else 
       return false;
}
int main() 
{
    cout << test("C# Sharp") << endl;
    cout << test("C#") << endl;       
    cout << test("C++") << endl;      
    return 0;    
}