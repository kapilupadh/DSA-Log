#include<iostream>
#include<stack>
using namespace std;

class myQueue {
    public : 
        stack<int> st1;
        stack<int> st2;
        myQueue() {};

    
        void push(int x){
            st1.push(x);
        }

        int pop() {
            int val = peek() ;
            st2.pop() ;

            return val ;

        }

        int peek(){
            if(st2.empty()){
                while(!st1.empty()){
                    st2.push(st1.top());
                    st1.pop() ;
                }
            }
            return st2.top() ;
        } 

        bool empty() {
            return st1.empty() && st2.empty() ;
        }

};


int main() {
    myQueue q;
    int choice, value;

    do {
        cout << "\n----- QUEUE MENU -----\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Check Empty\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                q.push(value);
                cout << value << " pushed into queue.\n";
                break;

            case 2:
                if (q.empty()) {
                    cout << "Queue is empty!\n";
                } else {
                    cout << "Popped: " << q.pop() << endl;
                }
                break;

            case 3:
                if (q.empty()) {
                    cout << "Queue is empty!\n";
                } else {
                    cout << "Front element: " << q.peek() << endl;
                }
                break;

            case 4:
                if (q.empty()) {
                    cout << "Queue is empty.\n";
                } else {
                    cout << "Queue is not empty.\n";
                }
                break;

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}