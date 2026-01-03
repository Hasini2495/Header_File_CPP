#ifndef STACK_H
#define STACK_H
#include <iostream>
using namespace std;
#define MAX 100
struct stack {
	int arr[MAX];
	int top = -1;
	bool is_full()
	{
		return top == MAX-1;
	}
	void push(int val)
	{
		if(!is_full()){
			arr[++top]=val;
		}
		else {
			cout<<"Stack  overflow"<<endl;
		}
	}
	bool is_empty()
	{
		return top==-1;
	}
	void pop()
	{
		if(!is_empty())
		{
		 top--;	
		}
		else
		{
			cout<<"Stack is empty"<<endl;
		}
	}
	void display()
	{
		if(is_empty())
		{
			cout<<"Stack is empty"<<endl;
			return;
		}
		
		
			cout<<"Stack elements"<<endl;
			for(int i=0;i<=top;i++)
			{
				cout<<arr[i]<<" ";
			}
		
	}
};
#endif
