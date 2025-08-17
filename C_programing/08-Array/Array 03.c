#include<stdio.h>
int main()
{
    int i,mark,count;
    int total_mark[]= {80,86, 78, 94, 68, 92, 78, 64, 62, 72, 61, 72, 66, 65,
                       65, 80, 72, 62, 68, 81, 62, 56, 68, 58, 56, 82, 70, 74, 78, 76, 84, 88, 73,
                       62, 66, 76, 70, 67, 65, 77, 63
                      };
    for(mark=50; mark<=100; mark++)
    {
        count=0;
        for(i=0; i<40; i++)
        {
            if(total_mark[i]==mark)
            {
                count++;
            }

        }
        printf("mark:%d count: %d\n",mark,count);
    }
    return 0;

}
