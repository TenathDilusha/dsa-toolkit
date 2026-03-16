#include <iostream>
using namespace std;

class Array {
    private:
        // create an array of size 100
        int arr[100];
        int size;

    public:
        Array() {
            size = 0;
        }

        void insert(int value) {
            arr[size] = value;
            size++;
        }

        void remove(int index) {
            for(int i = index; i < size - 1; i++) {
                arr[i] = arr[i + 1];
            }
            size--;
        }

        void display() {
            for(int i = 0; i < size; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
};

int main() {
    // create an instance of the Array class
    Array a;
}