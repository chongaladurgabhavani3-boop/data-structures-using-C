#include<stdio.h>
struct student{
	int rollno;
	char name[50];
	float marks;
};
void display(struct student s)
{
	printf("%d %s %f\n",s.rollno,s.name,s.marks);
}
void update(struct student *s)
{
	s->marks=100;
}
int main()
{
	struct student s={12,"rash",56.5
	};
	display(s);
	update(&s);
	display(s);
}
