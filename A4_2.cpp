#include <iostream>
#include <deque>
using namespace std;
int main()
{
    deque<int> q;
    int choice, value;
    do
    {
        cout<<"1. Add element\n";
        cout<<"2. Remove element\n";
        cout<<"3. Display Queue\n";
        cout<<"4. Exit\n";
        cout<<"Enter yout choice: ";
        cin>>choice;
        switch(choice)
        {
            case 1:
                cout<<"Enter value to add: ";
                cin>>value;
                q.push_back(value);
                cout<<value<<" added to the queue\n";
                break;
            case 2:
                if(!q.empty())
                {
                    cout<<"Removed: "<<q.front()<<"\n";
                    q.pop_front();
                }
                else
                {
                    cout<<"Queue is empty\n";
                }
                break;
            case 3:
                if(q.empty())
                {
                    cout<<"Queue is empty\n";
                }
                else
                {
                    cout<<"Queue elements: ";
                    deque<int> temp=q;
                    while(!temp.empty())
                    {
                        cout<<temp.front()<<" ";
                        temp.pop_front();
                    }
                    cout<<endl;
                }
                break;
            case 4:
                cout<<"Existing\n";
                break;
            default:
                cout<<"Invalid choice\n";
        }      
    } while(choice!=4);
    return 0;
}