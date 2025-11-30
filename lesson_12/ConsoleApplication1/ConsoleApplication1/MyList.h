using namespace std;

namespace MyList {
	template <typename T>
	class DNode{
	public:
		T info;
		DNode* next;
		DNode* prev;

		DNode(T value) {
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
	class List {
		DNode<U>* head;
		DNode<U>* tail;

	public:
		List() {
			head = tail = nullptr;
		}
		~List() {
			DNode<U>* p = head;
			DNode<U>* pDel = head;

			while (p != nullptr) {
				pDel = p;
				p = p->next;
				
				cout << "Delete: " << pDel->info << endl;
				delete pDel;
			}
		}

		void push_back(U value) {
			DNode<U>* el = new DNode<U>(value);
			if (head == nullptr) {
				head = el;
				tail = el;
			}
			else {
				tail->next = el;
				el->prev = tail;
				tail = el;
			}
		}

		void showInfo()const {
			DNode<U>* p = head;

			if (p == nullptr) cout << "List is empty!\n";
			else {
				while (p != nullptr) {
					p->showNode();
					p = p->next;
				}
			}
		}

		void reverseShow()const {
			DNode<U>* p = tail;

			if (p == nullptr) cout << "List is empty!\n";
			else {
				while (p != nullptr) {
					p->showNode();
					p = p->prev;
				}
			}
		}

		void push_front(U value) {
			DNode<U>* el = new DNode<U>(value);
			if (head == nullptr) {
				head = tail = el;
			}
			else {
				el->next = head;
				head->prev = el;
				head = el;
			}
		}


		void insertBefore(U before, U value) {
			DNode<U>* p = head;

			while (p != nullptr && p->info != before) { p = p->next;}
			if (p == nullptr) { cout << "Element: " << before << " not found!\n"; return; }
			DNode<U>* el = new DNode<U>(value);

			if (p == head) {
				el->next = head;
				head->prev = el;
				head = el;
			}
			else {
				el->next = p;
				el->prev = p->prev;
				p->prev->next = el;
				p->prev = el;
			}
		}

		void insertAfter(U after, U value) {
			DNode<U>* p = head;

			while (p != nullptr && p->info != after) { p = p->next; }
			if (p == nullptr) { cout << "Element: " << after << " not found!\n"; return; }
			DNode<U>* el = new DNode<U>(value);

			if (p == tail) {
				p->next = el;
				el->prev = p;
				tail = el;
			}
			else {
				el->next = p->next;
				el->prev = p;
				p->next->prev = el;
				p->next = el;
			}
		}

		void delByVal(U value) {
			DNode<U>* p = head;

			while (p != nullptr && p->info != value) { p = p->next; }
			if (p == nullptr) { cout << "Element: " << value << " not found!\n"; return; }

			if (head == tail && p == head) {
				delete p;
				head = tail = nullptr;
				return;
			}

			if (p == head) {
				head = head->prev;
				head->prev = nullptr;
				delete p;
				return;
			}

			if (p == tail) {
				tail = tail->prev;
				tail->next = nullptr;
				delete p;
				return;
			}
			p->prev->next = p->next;
			p->next->prev = p->prev;
			delete p;
		}
	};
}