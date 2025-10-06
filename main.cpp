#include <iostream>
#include <locale>

using namespace std;

class Array {
private:
    int* data;
    int size;

public:
    Array(int arraySize) {
        size = arraySize;
        data = new int[size];
        for (int i = 0; i < size; i += 1) {
            data[i] = 0;
        }
    }

    Array(const Array& other) {
        size = other.size;
        data = new int[size];
        for (int i = 0; i < size; i += 1) {
            data[i] = other.data[i];
        }
    }

    ~Array() {
        delete[] data;
    }

    void print() const {
        cout << "Массив: ";
        for (int i = 0; i < size; i += 1) {
            cout << data[i];
            if (i < size - 1) {
                cout << ", ";
            }
        }
        cout << endl;
    }

    void setValue(int index, int value) {
        if (value >= -100 && value <= 100 && index < size) {
            data[index] = value;
        }
    }

    int getValue(int index) const {
        if (index < size) {
            return data[index];
        }
        return 0;
    }

    void pushBack(int value) {
        if (value < -100 || value > 100) {
            return;
        }

        int* newData = new int[size + 1];
        for (int i = 0; i < size; i += 1 ) {
            newData[i] = data[i];
        }
        newData[size] = value;
        delete[] data;
        data = newData;
        size += 1;
    }

    Array& add(const Array& other) {
        int minSize = size;
        if (other.size < minSize) {
            minSize = other.size;
        }
        for (int i = 0; i < minSize; i += 1) {
            data[i] += other.data[i];
        }
        return *this;
    }


    Array& subtract(const Array& other) {
        int minSize = (size < other.size) ? size : other.size;
        for (int i = 0; i < minSize; i += 1) {
            data[i] -= other.data[i];
        }
        return *this;
    }

    int getSize() const { 
        return size; 
    }
};
