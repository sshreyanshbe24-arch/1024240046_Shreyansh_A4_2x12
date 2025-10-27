#include <iostream>
#include <queue>
using namespace std;
int main()
{
    queue<int> q, f;
    q.push(4);
    q.push(7);
    q.push(11);
    q.push(20);
    q.push(5);
    q.push(9);
    int n=q.size();
    int h=n/2;
    for(int i=0;i<h;i++)
    {
        f.push(q.front());
        q.pop();
    }
    while(!f.empty())
    {
        q.push(f.front());
        f.pop();
        q.push(q.front());
        q.pop();
    }

    cout<<"Output Queue";
    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
}