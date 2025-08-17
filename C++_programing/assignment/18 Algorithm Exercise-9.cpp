#include<iostream>
using namespace std;
string test(string s)
{
    string a = s.substr(s.length()-1);
    return a+s+a;
}
int main()
{
    cout<<test("Test")<<endl;
    cout<<test("Woman")<<endl;
    cout<<test("Sani")<<endl;
    cout<<test("Soinik")<<endl;
    return 0;
}