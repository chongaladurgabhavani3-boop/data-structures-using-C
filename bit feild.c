#include<stdio.h>
struct person{
	int age;
	int status;
	int gender;
};
struct person1
{
	unsigned int age:7;
	unsigned int status:1;
	unsigned int gender:1;
	
};
int main()
{
	struct person1 p1;
	struct person p;
	p1.age=100;
	p1.gender=1;
	p1.status=1;
	p.age=101;
	p.gender=1;
	p.status=1;
	printf("%d %d",sizeof(p1),sizeof(p));
}