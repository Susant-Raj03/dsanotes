//queue using array
#include <iostream>
using namespace std;
class Queue{
    int* arr;
    int size;
    int start;
    int end;
    int currsize;

public:
//constructor
Queue(int n){
    size=n;
    arr=new int[size];//arr = new int[size]; dynamically allocates an integer array of given size at runtime.
    start=-1;
    end=-1;
    currsize=0;
}
void push(int x){
    if(currsize==size){
        cout<< "stack is full\n";
        return;
    }
    if(currsize==0){
        start=0;
        end=0;
    }else{
        end=(end+1)%size;
    }
    arr[end]=x;
    currsize++;
}
void pop(){
    if(currsize==0){
        cout << "queue is empty\n";
        return;
    }
    if(currsize==1){
        start=-1;
        end=-1;
    }else{
        start=(start+1)%size;
    }
    currsize--;
}
int top() {
        if (currsize == 0) {
            cout << "Queue is Empty\n";
            return -1;
        }
        return arr[start];
    }

    // Current size
    int getSize() {
        return currsize;
    }
};


int main(){
    Queue q(4);
    q.push(3);
    q.push(2);
    q.push(4);

    cout << "front:" <<q.top() <<endl;
    q.pop();
    q.pop();

    q.push(2);
    q.push(3);
    cout << "Front after operations: " << q.top() << endl;
    cout << "Current Size: " << q.getSize() << endl;

    return 0;
}