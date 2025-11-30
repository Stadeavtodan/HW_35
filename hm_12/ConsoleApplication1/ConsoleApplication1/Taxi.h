using namespace std;
#include <string>
#include <iostream>
#include <list>

namespace Taxi_nmspc {
	template <typename T>
	class Taxi {
	public:
		int num;
		string mark;
		string lastName_IB;
		bool isAvailable;

		T info;
		Taxi* next;
		Taxi* prev;

		Taxi(T value) {
			info = value;
			next = prev = nullptr;
		}

		void showNode()const {
			cout << "INFO: " << info
				<< "\t PREV: " << prev
				<< "\t NEXT: " << next << endl;
		}
	};

	template <typename U>
	class TaxiMethods {
	public:
		Taxi<U>* head;
		Taxi<U>* tail;


		TaxiMethods() {
			head = tail = nullptr;
		}

		void showAll() const {
			if (!head) {
				cout << "List is empty" << endl;
				return;
			}
			cout << "=== The list of all taxi ===" << endl;
			Taxi<U>* cur = head;
			while (cur) {
				cur->showNode();
				cur = cur->next;
			}
			cout << "======================================\n\n";
		}

		void addToStart(U value) {
			Taxi<U>* newNode = new Taxi<U>(value);
			if (head == nullptr) {
				head = tail = newNode;
			}
			else {
				newNode->next = head;
				head->prev = newNode;
				head = newNode;
			}
		}

		void addBefore(U value, Taxi<U>* before) {
			if (!before) return;

			Taxi<U>* node = new Taxi<U>(value);
			if (before == head) {
				addToStart(value);
				return;
			}
			node->next = before;
			node->prev = before->prev;
			before->prev->next = node;
			before->prev = node;
		}

		void removeNode(Taxi<U>* target) {
			if (!target) return;
			if (target == head && target == tail) {
				head = tail = nullptr;
			}
			else if (target == head) {
				head = head->next;
				head->prev = nullptr;
			}
			else if (target == tail) {
				tail = tail->prev;
				tail->prev = nullptr;
			}
			else {
				target->prev->next = target->next;
				target->next->prev = target->prev;
			}
			delete target;
		}

		Taxi<U>* findByNumber(int number) {
			Taxi<U>* cur = head;
			while (cur){
				if (cur->num == number) { return cur; }
				cur = cur->next;
			}
			return nullptr;
		}

		bool setOnCall(int number) {
			Taxi<U>* t = findByNumber(number);
			if (!t) return false;

			t->isAvailable = false;
			return true;
		}

		bool setFree(int number) {
			Taxi<U>* t = findByNumber(number);
			if (!t) return false;

			t->isAvailable = true;
			return true;
		}

		void showFree()const {
			Taxi<U>* cur = head;
			bool any = false;

			cout << "Free taxi\n";

			while (cur) {
				if (cur->isAvailable == true) {
					cur->showNode();
					any = true;
				}
				cur = cur->next;
			}
			if (!any) { cout << "No free taxi\n"; }
		}

		void showOnCall()const {
			Taxi<U>* cur = head;
			bool any = false;

			cout << "On call taxi\n";

			while (cur) {
				if (cur->isAvailable == false) {
					cur->showNode();
					any = true;
				}
				cur = cur->next;
			}
			if (!any) { cout << "No on call taxi\n"; }
		}
	};
}