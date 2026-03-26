#include<stdio.h>
#include<string.h>
struct dob{
	int day;
	int month;
	int year;
};
struct student{
	int rollno;
	char name[50];
	float marks;
	struct dob date;
};
int main()
{
	struct student s;
	s.rollno=234;
	strcpy(s.name,"rashmitha");
	s.marks=98;
	s.date.day=30;
	s.date.month=9;
	s.date.year=2008;
	printf("rollno:%d\nname:%s\nmarks:%f\ndob:%d-%d-%d",s.rollno,s.name,s.marks,s.date.day,s.date.month,s.date.year);
	
}