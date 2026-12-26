#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> q;
    
    cout<<"q-size: "<<q.size()<<endl;

    q.push(1);
    q.push(2);
    q.push(3);
    
    cout<<"q-size: "<<q.size()<<endl;

    cout<<"front = "<<q.front()<<endl;
    
    queue<int> s1;
    
    cout<<"s1-size before swapping : "<<s1.size()<<endl;
    s1.swap(q);

    cout<<"s1-size after swapping: "<<s1.size()<<endl;
    cout<<"q-size after swapping: "<<q.size()<<endl;

    cout<<"s1 elements: ";
    while(!s1.empty()){
        cout<<s1.front()<<" ";
        s1.pop();
    }
    cout<<endl;

    // Queue does not support direct indexing or iterators; elements are accessed from the front and rear.
    // Queue follows FIFO (First In, First Out): the first inserted element is removed first.
    // Elements are removed from the front and inserted at the rear.
    
    return 0;
}