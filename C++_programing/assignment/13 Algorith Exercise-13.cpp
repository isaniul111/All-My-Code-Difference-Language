/*Write a C++ program to check if one given temperature
 is less than 0 and the other is greater than 100.*/
 #include <iostream>
 using namespace std;
 bool test(int x,int y)
 {
    if ((x<0 || x>100) && (y<0 || y>100))
    {
        return true;
    }
    else 
     return false;
 }
 int main()
 {
    cout<<test(120, -1)<<endl;
    cout<<test(2, 120)<<endl;
    cout<<test(-1, 120)<<endl;
    return 0;
 }