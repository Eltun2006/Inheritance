#ifndef STACK_H
#define STACK_H


template <typename T>
class Stack {
private:
    T* data;        
    int top;        
    int capacity;   

public:
    
    Stack(int cap = 100) {
        capacity = cap;
        data = new T[capacity];  
        top = 0;                 
    }
 
    ~Stack() {
        delete[] data;
    }
 
    void push(T item) {
        if (top < capacity) {
            data[top] = item;
            top++;
        }
        else {
            cout << "Stack doludur"
        }
    }
 
    T pop() {
        if (top > 0) {
            top--;
            return data[top];
        }
 
        return data[0];
    }
 
    bool isEmpty() {
        return top == 0;
    }

 
    int size() {
        return top;
    }

 
    T getAt(int index) {
        return data[index];
    }
};

#endif