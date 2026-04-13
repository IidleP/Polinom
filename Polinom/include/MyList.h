#pragma once
#include <iostream>

template<typename T>
struct Link {
    T val;
    Link* next;
    Link(T _val = T(), Link* _next = nullptr) : val(_val), next(_next) {}
};

template<typename T>
class Iterator {
    Link<T>* tmp;
public:
    Iterator(Link<T>* _tmp) : tmp(_tmp) {}

    bool hasNext() const {
        return tmp != nullptr;
    }

    T next() {
        if (!hasNext())
            throw - 1;
        T val = tmp->val;
        tmp = tmp->next;
        return val;
    }

    T& get() {
        if (!tmp) throw - 1;
        return tmp->val;
    }

    const T& get() const {
        if (!tmp) throw - 1;
        return tmp->val;
    }
};

template<typename T>
class MyList {
private:
    Link<T>* head;
    Link<T>* tail;
    int count;

public:
    MyList() : head(nullptr), tail(nullptr), count(0) {}

    MyList(const MyList& other) : head(nullptr), tail(nullptr), count(0) {
        Link<T>* cur = other.head;
        while (cur != nullptr) {
            addLast(cur->val);
            cur = cur->next;
        }
    }

    MyList& operator=(const MyList& other) {
        if (this != &other) {
            clear();

            Link<T>* cur = other.head;
            while (cur != nullptr) {
                addLast(cur->val);
                cur = cur->next;
            }
        }
        return *this;
    }

    ~MyList() {
        clear();
    }

    void clear() {
        while (head != nullptr) {
            Link<T>* temp = head;
            head = head->next;
            delete temp;
        }
        tail = nullptr;
        count = 0;
    }

    int size() const {
        return count;
    }

    bool isEmpty() const {
        return head == nullptr;
    }

    Iterator<T> itr() { return Iterator<T>(head); }
    Iterator<T> itr() const { return Iterator<T>(head); }

    void addFirst(T val) {
        head = new Link<T>(val, head);
        if (tail == nullptr) {
            tail = head;
        }
        count++;
    }

    void addLast(T val) {
        Link<T>* node = new Link<T>(val);

        if (head == nullptr) {
            head = node;
            tail = node;
        }
        else {
            tail->next = node;
            tail = node;
        }
        count++;
    }

    void pushBack(T val) {
        addLast(val);
    }

    void pushFront(T val) {
        addFirst(val);
    }

    void removeFirst() {
        if (head == nullptr) throw - 1;

        Link<T>* temp = head;
        head = head->next;
        delete temp;
        count--;

        if (head == nullptr) {
            tail = nullptr;
        }
    }

    void removeLast() {
        if (head == nullptr) throw - 1;

        if (head == tail) {
            delete head;
            head = tail = nullptr;
        }
        else {
            Link<T>* cur = head;
            while (cur->next != tail) {
                cur = cur->next;
            }
            delete tail;
            tail = cur;
            tail->next = nullptr;
        }
        count--;
    }

    T& first() {
        if (head == nullptr) throw - 1;
        return head->val;
    }

    T& last() {
        if (tail == nullptr) throw - 1;
        return tail->val;
    }

    T& operator[](int id) const {
        if (id < 0 || id >= count) throw - 1;

        Link<T>* tmp = head;
        for (int i = 0; i < id; i++) {
            tmp = tmp->next;
        }
        return tmp->val;
    }

    void insertAt(int pos, T val) {
        if (pos < 0 || pos > count) throw - 1;

        if (pos == 0) {
            addFirst(val);
            return;
        }

        if (pos == count) {
            addLast(val);
            return;
        }

        Link<T>* cur = head;
        for (int i = 0; i < pos - 1; ++i) {
            cur = cur->next;
        }

        Link<T>* newNode = new Link<T>(val, cur->next);
        cur->next = newNode;
        count++;
    }

    void eraseAt(int pos) {
        if (pos < 0 || pos >= count) throw - 1;

        if (pos == 0) {
            removeFirst();
            return;
        }

        if (pos == count - 1) {
            removeLast();
            return;
        }

        Link<T>* cur = head;
        for (int i = 0; i < pos - 1; ++i) {
            cur = cur->next;
        }

        Link<T>* toDelete = cur->next;
        cur->next = toDelete->next;
        delete toDelete;
        count--;
    }
};


/*MyList<Link<int>*>* findPar(int& count) {
    count = 0;
    if (arr == nullptr || arr->next == nullptr)
        return nullptr;
    Link<T>* cur = arr;

    while (cur != nullptr && cur->next != nullptr) {
        if (cur->val > cur->next->val)
            count++;
        cur = cur->next;
    }
    if (count == 0)
        return nullptr;

    MyList<Link<int>*>* result = new MyList<Link<int>*>();
    cur = arr;
    while (cur != nullptr && cur->next != nullptr) {
        if (cur->val > cur->next->val)
            result->addLast(cur);
        cur = cur->next;
    }
    return result;
}*/

/*Link** findPar(int& count) {
    count = 0;
    if (arr == nullptr || arr->next == nullptr)
        return nullptr;

    Link* cur = arr;
    while (cur != nullptr && cur->next != nullptr) {
        if (cur->val > cur->next->val) {
            count++;
        }
        cur = cur->next;
    }

    if (count == 0)
        return nullptr;

    Link** res = new Link * [count];
    int ind = 0;

    cur = arr;
    while (cur != nullptr && cur->next != nullptr) {
        if (cur->val > cur->next->val) {
            res[ind++] = cur;
        }
        cur = cur->next;
    }

    return res;
}*/

//MyList<int*> findPar(int* arr, int n, int& count) {
//    MyList<int*> result;
//    count = 0;
//    if (arr == nullptr) return result;
//    for (int i = 0; i < n - 1; i++) {
//        if (arr[i] > arr[i + 1]) {
//            result.addLast(&arr[i]);
//            count++;
//        }
//    }
//    return result;
//
//
//}