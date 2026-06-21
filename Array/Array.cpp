#include <iostream>
using namespace std;

struct node {
	int data;
	node* next;
};

class Employee_salaries {
	private:
		node* Head = NULL;
	public:
		Employee_salaries() {
			node* new_node = new node;
			new_node->next = NULL;
		}
		void insertion_beg(int value) {
			node* newnode = new node;
			newnode->data = value;
			newnode->next = Head;
			Head = newnode;	
		}

		int count() {
			int counter = 0;
			node* ptr = Head;
			while (ptr != NULL) {
				counter++;
				ptr = ptr->next;
			}
			return counter;
		}

		auto search(int value) {
			node* search = Head;
			while (true) {
				if (search->data == value) {
					return search;
				}
				search = search->next;
			}
		}

		bool isempty() {
			return Head == NULL;
		}

		void delete_last() {

			if (isempty()) {
				cout << "Nothing to delete\n";
				return;
			}

			if (Head->next == NULL) {
				delete Head;
				Head = NULL;
				return;
			}

			node* ptr = Head;

			while (ptr->next->next != NULL) {
				ptr = ptr->next;
			}

			delete ptr->next;
			ptr->next = NULL;
		}

		void insertion_middle(int datapart , int beforeitem) {
			if (isempty()) {
				insertion_beg(datapart);
				return;
			}
			node* x = new node;
			x->data = datapart;
			node* search = Head;
			while (search != nullptr && search->next != nullptr) {
				if (search->next->data == beforeitem) {
					x->next = search->next;
					search->next = x;
					return;
				}
				search = search->next;
			}
		}

		void display() {
			node* search = Head;
			if (Head == NULL) {
				return;
			}
			while (search != NULL) {
				cout << search->data << " ";
				search = search->next;
			}
		}
};

int main() {
	int value = 0 , beforeitem = 0;
	Employee_salaries e1;
	int choice = 0;
	while (true) {
		cout << "Enter your op number: \n";
		cout << "1- insert at the beginning of the list\n2- insert in the middle of the list\n3- insert at last node\n4- delete last node\n";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "\nEnter the value in the data Part of the node: \n";
			cin >> value;
			e1.insertion_beg(value);
			e1.display();
			break;
		case 2:
			cout << "\nEnter the value in the before item and then value in data part: \n";
			cin >> beforeitem >> value;
			e1.insertion_middle(value, beforeitem);
			e1.display();
			break;
		case 3:
			cout << "\nEnter the value in to put at last node: \n";
			cin >> value;
			e1.insertion_last(value);
			e1.display();
			break;
		case 4:
			e1.delete_last();
			e1.display();
			break;
		default:cout << "Error";
		};
	}
	return 0;
}