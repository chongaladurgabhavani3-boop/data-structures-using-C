#include<stdio.h>
struct student
{
	int rollno;
	char name[50];
	float marks;
};
int main()
{
	int n;
	scanf("%d",&n);
	struct student s[n];
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%d%s%f",&s[i].rollno,s[i].name,&s[i].marks);
	}
	for(i=0;i<n;i++)
	{
		printf("%d %s %f\n",s[i].rollno,s[i].name,s[i].marks);
	}
	float total=0;
	for(i=0;i<n;i++)
	{
		total=total+s[i].marks;
	}
	printf("%f\n",total);
	int maxmark=0;
	for(i=0;i<n;i++)
	{
		if(s[maxmark].marks<s[i].marks)
		{
			maxmark=i;
		}
	}
	printf("%f %s",s[maxmark].marks,s[maxmark].name);
	
	

}   