#include<iostream>
using namespace std;
int main()
{
 float sum,grade[10];
int high=0,low=0;
	float avg;
	for(int i=0;i<=9;i++)
	{
		cout<<"Grades of student : "<<i+1<<" = ";
		cin>>grade[i];
		cout<<"\t\n";
		sum+=grade[i];
}
cout<<"list of all student grades"<<endl;
cout<<"\t\n\n";
for(int i=0;i<=9;i++)
{
	cout<<"grades of students : "<<i+1<<" ="<<grade[i]<<endl;
	cout<<"\t\n\n";
}

cout<<"Sum Of All Grade :  "<<sum;
cout<<"\t\n";
avg=sum/10;
cout<<"Average of All Grade : "<<avg<<endl;
for(int j=0;j<=9;j++)
{
	if(grade[j]>high)
	{
	high=grade[j];
	}
}
	cout<<"Highest Grade : "<<high<<endl;
	for(int j=0;j<=9;j++)
{
	if(grade[j]<high)
	{
	low=grade[j];
	}
}
	cout<<"Lowest Grade :  "<<low<<endl;
	return 0;
}
