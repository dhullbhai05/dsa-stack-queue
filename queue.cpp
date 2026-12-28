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
