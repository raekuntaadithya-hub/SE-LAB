#include<iostream>
using namespace std;
class Node{
	public:
		int data;
		Node* next;
		Node* prev;
		Node(int d){
			data=d;
			next=prev=NULL;
		}
};
class DLL{
	public:
		Node* rear=NULL;
		Node* front=NULL;
		//isempty
		void isempty(){
			if(front==NULL){
				cout<<"queue is empty\n";
			}
		}
		//insert
		void insert(int d){
			Node* temp=new Node(d);
			if(rear==NULL){
				front=rear=temp;
			}
			temp->prev=rear;
			rear->next=temp;
			rear=temp;
		}
		//delete
		void deletenode(int d){
			if(front==NULL){
				cout<<"queue is empty\n";
				return;
			}
			Node* p=front;
			while(p->data!=d){
				p=p->next;
			}
			if(p==NULL){
				return;
			}
			if(p->next!=NULL){
				p->next->prev=p->prev;
			}
			if(p->prev!=NULL){
				p->prev->next=p->next;
			}
		}
			//display
			void display(){
				Node* temp=front;
				while(temp!=NULL){
					cout<<temp->data<<" ";
					temp=temp->next;
				}
				cout<<endl;
			}
};
int main(){
	DLL dll;
	int ch,ele;
	while(1){
		cout<<"1.insert 2 delete 3.display 4.isempty 5.exit\n";
		cout<<"enter your choice\n";
		cin>>ch;
		switch(ch){
			case 1:
				cout<<"enter ele to insert\n";
				cin>>ele;
				dll.insert(ele);
				break;
			case 2:
				cout<<"enter ele to delete\n";
				cin>>ele;
				dll.deletenode(ele);
				break;
			case 3:
				dll.display();
				break;
			case 4:
				dll.isempty();
				break;
			case 5:
				exit(1);
			
		}
	}
	return 0;
}
