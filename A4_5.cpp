#include <iostream>
#include <queue>
using namespace std;
int main()
{
    queue<int> q1,q2;
    int c,v;
    do
    {
        cout<<"1. Push \n2. Pop \n 3. Display\n 4. Exit";
        cin>>c;
        switch(c)
        {
            case 1:
                cout<<"Enter value: ";
                cin>>v;
                q2.push(v);
                while(!q1.empty())
                {
                    q2.push(q1.front());
                    q1.pop();
                }
                swap(q1,q2);
                break;
            case 2:
                if(q1.empty())
                {
                    cout<<"Stack is empty";
                }
                else
                {
                    q1.pop();
                }
            case 3:
                if(q1.empty())
                {
                    cout<<"Stack is empty";
                }
                else
                {
                    queue<int> temp=q1;
                    cout<<"Stack is: ";
                    while(!temp.empty())
                    {
                        cout<<temp.front()<<" ";
                        temp.pop();
                    }                
                }
                break;
            case 4:
                break;
            default:
                cout<<"Invalid choice\n";
                break;
        }
    } while (c!=4);
}