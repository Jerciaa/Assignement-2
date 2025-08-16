#include<iostream.h>
#include<string.h>
class employee
{
protected:
char emp_name[20],address[100],mail[20],mobile[10];
int emp_id;
public:
void getemployeedetails()
{
cout<<"Enter Employee Name:";
cin>>emp_name;
cout<<"Enter Employee ID:";
cin>>emp_id;
cout<<"Enter address:";
cin>>address;
cout<<"Enter mail id:";
cin>>mail;
cout<<"Enter mobile no:";
cin>>mobile;
}
};
class pay:public employee
{
protected:
double BP;
public:
void getpaydetails()
{
cout<<"Enter the Basic pay:";
cin>>BP;
}
void generatepayslip()
{
double DA=0.97*BP;
double HRA=0.10*BP;
double PF=0.12*BP;
double clubfund=0.001*BP;
double gross=BP+DA+HRA;
double net=gross-(PF+clubfund);
cout<<"\n ---Pay slip---\n";
cout<<"Employee Name:"<<emp_name<<"\n";
cout<<"Employee id:"<<emp_id<<"\n";
cout<<"Basic pay:"<<BP<<"\n";
cout<<"DA:"<<DA<<"\n";
cout<<"HRA:"<<HRA<<"\n";
cout<<"PF:"<<PF<<"\n";
cout<<"Staff Club Fund:"<<clubfund<<"\n";
cout<<"Gross Salary:"<<gross<<"\n";
cout<<"Net Salary:"<<net<<"\n";
}
};
class assistantprof:public pay{};
class associateprof:public pay{};
class professor:public pay{};
int main()
{
int choice;
do
{
cout<<"Select Employees Type:\n";
cout<<"1. Assistant professor\n 2.Associate professor\n 3.Professor\n 4.Exit\n";
cin>>choice;
if(choice==1)
{
assistantprof emp;
emp.getemployeedetails();
emp.getpaydetails();
emp.generatepayslip();
}
else if(choice==2)
{
associateprof emp;
emp.getemployeedetails();
emp.getpaydetails();
emp.generatepayslip();
}
else if(choice==3)
{
professor emp;
emp.getemployeedetails();
emp.getpaydetails();
emp.generatepayslip();
}
else if(choice==4)
{
cout<<"Exit\n";
}
else
{
cout<<"Invalid choice!\n";
}
}
while(choice!=4);
return 0;
}