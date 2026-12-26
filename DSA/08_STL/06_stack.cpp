#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s;
    
    cout<<"s-size: "<<s.size()<<endl;

    s.push(1);
    s.push(2);
    s.push(3);
    
    cout<<"s-size: "<<s.size()<<endl;

    cout<<"top = "<<s.top()<<endl;
    
    stack<int> s1;
    
    cout<<"s1-size before swapping : "<<s1.size()<<endl;
    s1.swap(s);

    cout<<"s1-size after swapping: "<<s1.size()<<endl;
    cout<<"s-size after swapping: "<<s.size()<<endl;

    cout<<"s1 elements: ";
    while(!s1.empty()){
        cout<<s1.top()<<" ";
        s1.pop();
    }
    cout<<endl;

    // Stack does not support direct indexing or iterators; elements can only be accessed from the top.
    // Stack follows LIFO (Last In, First Out): the last inserted element is removed first.
    
    return 0;
}