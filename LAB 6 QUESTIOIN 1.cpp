#include<iostream>
using namespace std;
int main()
{
 float sum,salary[10];
int high=0,low=0;
	float avg;
	for(int i=0;i<=9;i++)
	{
		cout<<"Salary Of Emp : "<<i+1<<" In  $ : ";
		cin>>salary[i];
		cout<<"\t\n";
		sum+=salary[i];
}
cout<<"Sum of All Salaries  : $  "<<sum;
cout<<"\t\n";
avg=sum/10;
cout<<"Average of All salaries : $ "<<avg<<endl;
for(int j=0;j<=9;j++)
{
	if(salary[j]>high)
	{
	high=salary[j];
	}
}
	cout<<"Maximum salary : $ "<<high<<endl;
	for(int j=0;j<=9;j++)
{
	if(salary[j]<high)
	{
	low=salary[j];
	}
}
	cout<<"Minimum salary : $ "<<low<<endl;
	return 0;
}
