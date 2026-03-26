#include<stdio.h>
struct date{
	int day;
	int month;
	int year;
};
struct time{
	int hours;
	int min;
};
struct doctor{
	char name[50];
	char specialisation[50];
	int experience;
	
};
struct patient{
	int patientid;
	char patientname[50];
	int roomno;
	char disease[50];
	int age;
	struct date addate;
	struct time adtime;
	struct doctor assigned;
};
void displaydoctor(struct doctor e)
{
	printf("%s\n%s\n%d",e.name,e.specialisation,e.experience);
}
void displaytime(struct time t)
{
	printf("%d:%d",t.hours,t.min);
	
}
void displaydate(struct date d){
	printf("%d-%d-%d",d.day,d.month,d.year);
}
void display(struct patient p)
{
	printf("patient id:%d",p.patientid);
	printf("patient name:%s",p.patientname);
	printf("patient room number:%d",p.roomno);
	printf("patient disease:%s",p.disease);
	printf("patient age:%d",p.age);
	displaydate(p.addate);
	printf("\n");
	displaytime(p.adtime);
	printf("\n");
	displaydoctor(p.assigned);
}
int main()
{
	int n,i;
	scanf("%d",&n);
	struct patient p[n];
	for(i=0;i<n;i++)
	{
		printf("enter id:\n");
		scanf("%d",&p[i].patientid);
		printf("enter patient name:\n");
		scanf("%s",p[i].patientname);
		printf("enter room number:\n");
		scanf("%d",&p[i].roomno);
		printf("enter age:\n");
		scanf("%d",&p[i].age);
		printf("enter admission date:\n");
		scanf("%d %d %d",&p[i].addate.day,&p[i].addate.month,&p[i].addate.year);
		printf("enter admission time:\n");
		scanf("%d %d",&p[i].adtime.hours,&p[i].adtime.min);
		printf("enter doctor details:\n");
		printf("enter doc_name ,doc_specialisation and doc_experience:\n");
		scanf("%s %s %d",p[i].assigned.name,p[i].assigned.specialisation,&p[i].assigned.experience);
		for(i=0;i<n;i++)
		{
			display(p[i]);
		}
		
	}
}