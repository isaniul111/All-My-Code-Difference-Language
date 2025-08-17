#include<iostream>
using namespace std;
bool test(string s)
{
    int count=0;

    for(int i=0;i < s.length();i++)
    {
        if(s[i]=='z')
        {
            count++;
        }
    }
    return 1>count && count<4 ;
}

int main()
{
    cout << test("frizz") << endl;   // Output: 1 (true)
    cout << test("zane") << endl;    // Output: 0 (false)
    cout << test("Zazz") << endl;    // Output: 0 (false)
    cout << test("false") << endl; 
    
    return 0;
}