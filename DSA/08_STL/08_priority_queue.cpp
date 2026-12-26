#include<iostream>
#include<queue>
#include<functional> //optional
using namespace std;

int main(){
    // priority_queue<int> pq; //Max Heap
    priority_queue<int, vector<int>, greater<int>> pq; //Min Heap
    
    cout<<"pq-size: "<<pq.size()<<endl;

    pq.push(5);
    pq.push(3);
    pq.push(10);
    pq.push(4);
    
    cout<<"top = "<<pq.top()<<endl;
    
    cout<<"pq elements: ";
    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    cout<<endl;

    // Max Heap: Largest element has the highest priority (default).

    // Min Heap: Smallest element has the highest priority.

    // Elements are removed according to priority, not insertion order.

    return 0;
}