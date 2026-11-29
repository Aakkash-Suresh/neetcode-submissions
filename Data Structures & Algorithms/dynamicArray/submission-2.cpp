class DynamicArray {
    int size=0;
    int cap=0;
    int *arr;
public:

    DynamicArray(int capacity) {
        this->cap = capacity;
        this->arr = new int[this->cap]{};
    }

    int get(int i) {
        return this->arr[i];
    }

    void set(int i, int n) {
        this->arr[i] = n;
    }

    void pushback(int n) {
        if (this->cap==this->size) {
            resize();
        }
        this->arr[this->size++] = n;
    }

    int popback() {
        if (this->size > 0) {
            this->size--;
        }
        return this->arr[this->size];
    }

    void resize() {
        this->cap *= 2;
        int* newArr = new int[this->cap];
        for (int i = 0; i < this->size; i++) {
            newArr[i] = this->arr[i];
        }
        delete[] this->arr;
        this->arr = newArr;

    }

    int getSize() {
        return this->size;
    }

    int getCapacity() {
        return this->cap;
    }
};
