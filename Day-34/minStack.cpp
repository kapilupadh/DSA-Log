#include<iostream>
#include<stack>
using namespace std ;


class minStack{
    public : 
    stack<int> st;
    stack<int> minSt ;

    minStack() {};

    void push(int value){
        st.push(value);

        if(minSt.empty()){
            minSt.push(value);
        }else {
            minSt.push(min(value, minSt.top()));
        }
    }

    void pop (){
        st.pop();
        minSt.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return minSt.top() ;
    }
};


int main() {
    minStack mst;
    int choice, value;

    do {
        cout << "\n===== MIN STACK MENU =====\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. Get Minimum\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                mst.push(value);
                cout << value << " pushed into stack.\n";
                break;

            case 2:
                if (mst.st.empty()) {
                    cout << "Stack Underflow!\n";
                } else {
                    mst.pop();
                    cout << "Element popped.\n";
                }
                break;

            case 3:
                if (mst.st.empty()) {
                    cout << "Stack is empty!\n";
                } else {
                    cout << "Top element: " << mst.top() << endl;
                }
                break;

            case 4:
                if (mst.st.empty()) {
                    cout << "Stack is empty!\n";
                } else {
                    cout << "Minimum element: " << mst.getMin() << endl;
                }
                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}