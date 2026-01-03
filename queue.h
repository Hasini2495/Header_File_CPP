#ifndef QUEUE_H
#define QUEUE_H
#include<iostream>
using namespace std;
#define MAX 100
struct queue{
	int queue[MAX];
	int rear=-1,front=-1;
	bool is_full()
	{
		return rear==MAX-1;
	}
	void enque(int val)
	{
		if(!is_full())
		{
		
		if(rear==-1&&front==-1)
		{
		rear++;
		front++;
		queue[rear]=val;
	          }         
	         else
	         {
	          queue[++rear]=val;
	         }
                   }
                   else
                   {
                   	cout<<"queue is empty"<<endl;
	         }
	}
	bool is_empty()
	{
		return front==-1;
	}
	void deque()
	{
		if(is_empty())
		{
			cout<<"queue is empty"<<endl;
		}
		else
		{
			if(rear==front)
			{
		             rear=front=-1;
	                    }
	                    else {
			++front;}
		}
	}
	void peep()
	{
		if(is_empty())
		{
			cout<<"queue is empty"<<endl;
		}
		else
		{
			cout << "peep element is :";
 	                    cout << queue[rear]<<endl;
		}
	}
	void display()
	{
		if(is_empty())
		{
			cout<<"queue is empty"<<endl;
		}
		else
		{
			for(int i=front;i<=rear+1;i++)
			{
				cout<<queue[i]<<" ";
			}
		}
	}
};
#endif
