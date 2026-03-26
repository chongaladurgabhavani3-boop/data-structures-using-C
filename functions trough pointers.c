#include<stdio.h>
struct student
{
	int rollno;
	char name[50];
	float marks;
};
int main()
{
	struct student s1={1,"rash",99};
	struct student *ptr;
	ptr=&s1;
	printf("%d %s",ptr->rollno,ptr->name);
}
