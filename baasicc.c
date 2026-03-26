#include<stdio.h>
#include<string.h>
struct student
{
	int rollno;
	char name[50];
	float marks;
};
int main()
{
	struct student s1;
	s1.rollno=23;
	strcpy(s1.name,"rash");
	s1.marks=99.2;
	printf("%d %s %f",s1.rollno,s1.name,s1.marks);
	
}