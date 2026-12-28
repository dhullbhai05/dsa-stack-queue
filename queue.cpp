//normal queue
#include<iostream>
using namespace std ;
class queue {
    public:
    //data members 
     int *arr ;
     int front ;
     int end ;
     int size;
     //properties 
     //constructor
     queue(int data ){
        size = data ;
        arr = new int [size];
        front = 0;                
     
        end = 0 ;

     }
     //properties
     void push(int val){
        if (end == size){   
            cout <<"queue is full";
        }
        else{
          arr[end]=val;
          end ++;
        }
         if (front == end ){
           front = 0;
           end = 0;
        }
     }
     void pop(){
        if (front == end){
            cout <<"queue is empty";
        }
        else{
          front ++;
        }
         if (front == end ){
           front = 0;
           end = 0;
        }
     }
    void  empty(){
        if (front == end ){
            cout <<"yes it is empty";
        }
        else 
        cout <<"no it is not empty ";
     }
};
int main (){
    queue q(5);
    // q.push(1);
    // q.push(2);
    // q.push(3);
    // q.push(4);
    // q.push(5);
    q.empty();
    return 0;
}


//double queue 
#include <iostream>
using namespace std ;
class queue{
    public :
     //data members 
     int *arr ;
     int first ; 
     int last ;
     int size ;
     //constructor
     queue (int size ){
        this ->size = size ;
        first = -1;
        last = -1 ;
        arr = new int  [size];
     }
     //operations 
     void push (int data ){
        if ((first == 0)&&(last == size-1)||((last + 1) % size == first)){
            cout <<"this is completely filled ";
        }
        else if (first ==-1){
          first = last = 0;
          arr[last]=data ;
                }
                else if (last ==size -1 &&first>0){
                    last = 0;
                    arr[last]= data ;
                }
                else {
                     last ++;
                    arr[last]= data ;
                   
                }
     }
     void pop(){
              if (first ==-1){
                cout <<"queue is empty ";
              }
              else if (first == last){
                first = last = -1 ;
              }
              else if (first <size-1) {
                first ++;
              }
              else{
                first = 0 ;
              }
     }
     void empty() {
        if (first == -1){
            cout <<"yes it is empty  ";
        }
        else {
            cout <<"it is not empty ";
        }
     }
      void top() {
        if (first == -1) { // Prevents accessing arr[-1]
            cout << "queue is empty" << endl;
        } else {
            cout << arr[first] << endl;
        }
    }
};
int main (){
    queue q(5);
    q.push(1);
     q.push(1);
      q.push(1);
       q.push(1);
        q.push(1);
        q.pop();
         q.push(2);
        q.top();
        return 0;
}
class Deque
{	
    int *arr;
    int front;
    int rear;
    int size;
public:
    // Initialize your data structure.
    Deque(int n)
    {
        size = n;
        arr = new int[n];
        front = -1;
        rear = -1;
    }

    // Pushes 'X' in the front of the deque. Returns true if it gets pushed into the deque, and false otherwise.
    bool pushFront(int x)
    {
        //check full or not
        if( isFull() ) {
            return false;
        }
        else if(isEmpty()) {
            front  = rear = 0;
        }
        else if(front == 0 && rear != size-1) {
            front = size-1;
        } 
        else
        {
            front--;
        }
        arr[front] = x;
        return true;
    }

    // Pushes 'X' in the back of the deque. Returns true if it gets pushed into the deque, and false otherwise.
    bool pushRear(int x)
    {
        if( isFull() ) {
            return false;
        }
        else if(isEmpty()) {
            front  = rear = 0;
        }
        else if(rear == size-1 && front != 0) {
            rear = 0;
        } 
        else
        {
             rear++;
        }
        arr[rear] = x;
        return true;
    }

    // Pops an element from the front of the deque. Returns -1 if the deque is empty, otherwise returns the popped element.
    int popFront()
    {
        if(isEmpty()){//to check queue is empty
            //cout << "Queue is Empty " << endl;
            return -1;
        }
        
        int ans = arr[front];
        arr[front] = -1;
        
        if(front == rear) { //single element is present
            front = rear = -1;
        }
        else if(front == size - 1) {
            front = 0; //to maintain cyclic nature
        }
        else
        {//normal flow
            front++;
        }
        return ans;
    }

    // Pops an element from the back of the deque. Returns -1 if the deque is empty, otherwise returns the popped element.
    int popRear()
    {
         if(isEmpty()){//to check queue is empty
            //cout << "Queue is Empty " << endl;
            return -1;
        }
        
        int ans = arr[rear];
        arr[rear] = -1;
        
        if(front == rear) { //single element is present
            front = rear = -1;
        }
        else if(rear == 0) {
            rear = size-1; //to maintain cyclic nature
        }
        else
        {//normal flow
            rear--;
        }
        return ans;
    }

    // Returns the first element of the deque. If the deque is empty, it returns -1.
    int getFront()
    {
        if(isEmpty()){
            return -1;
        }
        return arr[front];
    }

    // Returns the last element of the deque. If the deque is empty, it returns -1.
    int getRear()
    {
       if(isEmpty()){
            return -1;
        }
        return arr[rear];
    }

    // Returns true if the deque is empty. Otherwise returns false.
    bool isEmpty()
    {
        if(front == -1)
            return true;
        else
            return false;
    }

    // Returns true if the deque is full. Otherwise returns false.
    bool isFull()
    {
		if( (front == 0 && rear == size-1) || (front != 0 && rear == (front-1)%(size-1) ) ) {
            return true;
        }
        else
        {
            return false;
        }
    }
};