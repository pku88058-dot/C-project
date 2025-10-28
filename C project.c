#include <stdio.h>
#include<string.h>
#define MAX 100
 typedef struct student {
 	char name[50];
 	int id;
 	int age;
 	char dept[30];
 	float marks[7];
 	char yearAndSem[30];
 	float cgpa;
 	int attendence;
} stu; 
typedef struct Teacher{
	char name[50];
	int id;
	int age;
	char dept[30];
	char designation[30];
}tea;
typedef struct Stuff{
	char name[50];
	int id;
	int age;
	char dept[30];
	char role[30];
}stf;
// structure in arrays
stu students[MAX];
 tea teachers[MAX];
   stf stuffs[MAX];
int stu_count = 0;
int tea_count = 0;
int stf_count = 0;
void calc_cgpa(stu *s);
void add_student();
void add_teacher();
void add_stuff();
void display_student();
void display_teacher();
void display_stuff();
void students_list();
void techers_list();
void stuffs_list();
void menu();

        void main(){
             	int ch;
             	while(1){
             		menu();
             	scanf("%d",&ch);
				 switch(ch){
				 	case 1: add_student();
				 	break;
				 	case 2: add_teacher();
				 	break;
				 	case 3:add_stuff();
				 	break;
				 	case 4: students_list();
				 	break;
				 	case 5: teachers_list();
				 	break;
				 	case 6: stuffs_list();
				 	break;
				 	case 7: printf("Exiting the program.\n");
				 	return;
				 	default : printf("Invalid choice!,please try again.\n");
				   }	
				}
			}
	

// function definations
void calc_cgpa(stu *s){
	float sum = 0.0;
	int i;
	for(i = 1;i<7;i++){
		sum += s->marks[i];
	}
	s->cgpa = sum/6.0/10.0;
}
void add_student(){
	if(stu_count>=MAX){
		printf("student limits exceed.\n");
		return;
	}
stu *s = &students[stu_count];
	printf("Enter student name: ");
getchar();
fgets(s->name,sizeof(s->name),stdin);
s->name[strcspn(s->name,"\n")] = 0;
	printf("Enter student id: ");
scanf("%d",&s->id);
	printf("Enter age: ");
scanf("%d",&s->age);
	printf("Enter dept: ");
getchar();
  fgets(s->dept,sizeof(s->dept),stdin);
    s->dept[strcspn(s->dept,"\n")] = 0;
  printf("Enter marks(0-100) for 7 subjects:\n");
  int i;
for(i =0;i<7;i++){
	printf("Enter marks of subject %d : ",i+1);
	scanf("%f",&s->marks[i]);
	
}
  printf("Enter Year and semester: ");
getchar();
  fgets(s->yearAndSem,sizeof(s->yearAndSem),stdin);
    s->yearAndSem[strcspn(s->yearAndSem,"\n")] = 0;
  calc_cgpa(s);
printf("Enter attendence(0-100): ");
  scanf("%d",&s->attendence);
     stu_count++;
printf("Student added succesfully.\n");
}
void add_teacher(){
	if(tea_count>=MAX){
		printf("Teacher limits exceed.\n");
		return;
	}
tea *t = &teachers[tea_count];
   printf("ENter name: ");
getchar();
fgets(t->name,sizeof(t->name),stdin);
t->name[strcspn(t->name,"\n")] = 0;
  printf("Enter teacher ID: ");
scanf("%d",&t->id);
  printf("Enter age: ");
scanf("%d",&t->age);
  printf("Enter dept. : ");
getchar();
fgets(t->dept,sizeof(t->dept),stdin);
t->dept[strcspn(t->dept,"\n")] = 0;
 printf("Enter designation: ");
 getchar();
 fgets(t->designation,sizeof(t->designation),stdin);
 t->designation[strcspn(t->designation,"\n")] = 0;
   tea_count++;
   printf("Teacher added succesfully.\n");
	
}
void add_stuff(){
	if(stf_count>=MAX){
		printf("stuff limits exceed.\n");
		return;
	}
stf *f = &stuffs[stf_count];
    printf("Enter name: ");
	getchar();
	fgets(f->name,sizeof(f->name),stdin);
	f->name[strcspn(f->name,"\n")] = 0;
	printf("Enter stuff ID: ");
	scanf("%d",&f->id);
	printf("Enter age: ");
	scanf("%d",&f->age);
	printf("Enter dept. : ");
	getchar();
	fgets(f->dept,sizeof(f->dept),stdin);
	f->dept[strcspn(f->dept,"\n")] = 0;
	printf("Enter role of stuff: ");
	getchar();
	fgets(f->role,sizeof(f->role),stdin);
	f->role[strcspn(f->role,"\n")] = 0;
	stf_count++;
	printf("Stuff added succesfully.\n");	
}
void display_student(stu *s){
	printf("Name: %s\n",s->name);
	printf("Student ID: %d\n",s->id);
	printf("Age: %d\n",s->age);
	printf("Department: %s\n",s->dept);
	printf("Marks: ");
	int i;
	for(i = 0;i<7;i++){
		printf("%.2f\n",s->marks[i]);
	}
	printf("CGPA : %.2f\n",s->cgpa);
	printf("Attendence: %d%%\n",s->attendence);
}
void display_teacher(tea *t){
	printf("Name: %s\n",t->name);
	printf("Teacher ID: %d\n",t->id);
	printf("Age: %d\n",t->age);
	printf("Department: %s\n",t->dept);
	printf("Designation: %s\n",t->designation);
}
void display_stuff(stf *f){
	printf("Name: %s\n",f->name);
	printf("Stuff ID: %d\n",f->id);
	printf("Age: %d\n",f->age);
	printf("Department: %s\n",f->dept);
	printf("Role: %s\n",f->role);
}
void students_list(){
	if(stu_count==0){
		printf("No students found!.\n");
		return;
	}
	int i;
	for(i=0;i<stu_count;i++){
		printf("Student #%d: \n",i+1);
		display_student(&students[i]);
		printf("----------\n");
	}
}
void teachers_list(){
	if(tea_count==0){
		printf("No teachers found!.\n");
	}
	int i = 0;
	while(i<tea_count){
		printf("Teachers #%d:\n",i+1);
		display_teacher(&teachers[i]);
		printf("---------\n");
		i++;
	}
}
void stuffs_list(){
	if(stf_count==0){
		printf("No stuffs found!.\n");
	}
	int i;
	for(i=0;i<stf_count;i++){
		printf("Stuffs #%d:\n",i+1);
		display_stuff(&stuffs[i]);
		printf("--------\n");
	}
}
void menu(){
	printf("College Management system.\n");
	printf("1. Add student\n");
	printf("2. Add teacher\n");
	printf("3. Add stuff\n");
	printf("4. Student List\n");
	printf("5. Teacher List\n");
	printf("6. Stuff List\n");
	printf("7. Exit\n");
	printf("Enter your choice: ");
}

















