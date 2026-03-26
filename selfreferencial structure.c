//SELF REFERENCIAL STRUCTURE:
//---------------------------
//self referencial structure is a structure that contains a pointer to a structure of same type.
//self referencial structure is used to create complex data structure like
//linked list 
#include<stdio.h>
#include<string.h>
struct student{
	int id;
	char name[50];
	struct student *address;
};
int main()
{
	struct student s1;
	s1.id=101;
	strcpy(s1.name,"thub");
	s1.address=NULL;
	struct student s2;
	s2.id=102;
	strcpy(s2.name,"aditya");
	s2.address=NULL;
	s1.address=&s2;
	printf("%d",s1.address->id);
}