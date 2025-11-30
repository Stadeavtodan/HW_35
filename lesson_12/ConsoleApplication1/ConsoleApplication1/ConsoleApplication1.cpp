#include <iostream>
#include "MyList.h"
#include <list>
#include <algorithm>

int main()
{
    //MyList::DNode<int> first(7); // info = 7, next = nullptr

    //MyList::DNode<int> second(3); // info = 3, next = nullptr
    //first.next = &second;

    //MyList::DNode<int> third(9); // info = 9, next = nullptr
    //second.next = &third;

    //MyList::DNode<int> fourth(2); // info = 9, next = nullptr
    //third.next = &fourth;

    //MyList::Node<int>* p = &first;
    //while (p != nullptr) {
    //    p->showNode();
    //    p = p->next;
    //}

    //MyList::List<int> nums; // head = tail = nullptr
    //nums.push_back(7); // head = tail = &7
    //nums.push_back(3); // head = &7, tail = &3
    //nums.push_back(9); // head = &7, tail = &9
    //nums.push_back(2); // head = &7, tail = &2
    //nums.showInfo();
    //cout << "\n\n";
    //nums.reverseShow();



   /* std::list<int> task2 = {1, 4, -2, 6, -7, 3, 0};
    for (auto& el : task2) {
        cout << el << " ";
    }
    cout << endl;

    std::list<int>::iterator p;
    for (p = task2.begin(); p != task2.end(); p++) {
        cout << *p << " ";
    }
    cout << endl;

    cout << "Max: " << *std::max_element(task2.begin(), task2.end()) << endl;
    std::replace_if(task2.begin(), task2.end(), [](int el) {return el < 0;}, 0);
    std::for_each(task2.begin(), task2.end(), [](int el){cout << el << " ";});
    cout << endl;
    auto it = std::find(task2.begin(), task2.end(), 4);
    if (it == task2.end()) { cout << "not found"; }
    else {
        task2.erase(it);
    }
    std::for_each(task2.begin(), task2.end(), [](int el) {cout << el << " ";});*/


    MyList::List<int> arr;
    arr.push_back(2);
    arr.push_back(3);
    arr.push_back(4);
    arr.push_back(5);


    arr.push_front(1);
    arr.showInfo();
    cout << "\n\n";
    arr.insertBefore(3, 0);
    arr.showInfo();
    cout << "\n\n";
    arr.insertAfter(0, 9);
    arr.showInfo();
    cout << "\n\n";
    arr.delByVal(9);
    arr.showInfo();
}