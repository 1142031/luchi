#include <iostream>
using namespace std;

class CSTACK {
private:
    char* A;
    int size;
    int index;

public:

    CSTACK(int n) {
        size = n;
        A = new char[size];
        index = 0;
    }


    ~CSTACK() {
        delete[] A;

    }

    bool isEmpty() {
        return index <= 0;
    }

    bool isFull() {
        return index >= size;
    }

    bool push(char data) {
        if (isFull()) {
            return false;
        }
        A[index] = data;
        index++;
        return true;
    }

    bool pop(char& data) {
        if (isEmpty()) {
            return false;
        }

        index--;
        data = A[index];
        return true;
    }

    void show() {
        for (int i = 0; i < index; i++)
            cout << A[i];
        cout << endl;
    }
};

int main() {
    char data;

    CSTACK s1(100);
    CSTACK s2(80);

    s1.push('a'); s1.show();
    s2.push('X'); s2.show();
    s1.push('b'); s1.show();
    s1.pop(data); s1.show();
    s1.push('c'); s1.show();
    s2.push('Y'); s2.show();
    s1.push('d'); s1.show();

    return 0;
}