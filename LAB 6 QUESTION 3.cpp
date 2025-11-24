#include<iostream>
using namespace std;
int main()
{
	int array[10]={1,2,3,4,5,6,7,9,9,9};
	cout<<"The orignal array is :";
	for(int i=0;i<10;i++)
	{
		cout<<array[i]<<" ";
	}
	cout<<endl;
	for(int i=0;i<10/2;i++)
	{
		int temp=array[i];
		array[i]=array[7-i];
		array[7-i]=temp;
	}
	cout<<"The reversed array is : ";
	for(int i=0;i<8;i++)
	{
	cout<<array[i]<<" ";
	}
	return 0;
}
