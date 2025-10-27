#include <iostream>
#include <queue>
using namespace std;
int main()
{
    string s="aabc";
    queue<char> q;
    int i;
    for(i=0;i<s.size();i++)
    {
        q.push(s[i]);
        while(!q.empty())
        {
            char f=q.front();
            bool flag=false;
            for (int j=0;j<=i;j++)
            {
                if(s[j]==f && j!=i && s[j]==s[i])
                {
                    flag=true;
                    break;
                }
            }
            int c=0;
            for(int k=0;k<=i;k++)
            {
                if(s[k]==f)
                {
                    c++;
                }
            }
            if(c>1)
            {
                q.pop();
            }
            else
            {
                break;
            }
        }
        if (q.empty())
        {
            cout<<"-1";
        }
        else
        {
            cout<<q.front()<<" ";
        }
    }
}