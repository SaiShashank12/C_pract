#include<stdio.h>
#include<string.h>
struct Student
{
    char name[50];
    int age;
    float gpa;
};

void printStudent(struct Student s1){
    printf("Here is the student struct:\nname:%s\nage:%d\ngpa:%f\n",s1.name,s1.age,s1.gpa);
}
void updateGPA(struct Student *s, float newGPA){
    s->gpa=newGPA;
}


int main(){
    struct Student s1={"sai shahsank mudliar",27,4.0};
    printStudent(s1);
    struct Student *ptr=&s1;
    printf("Here is using pointer:\nname:%s\nage:%d\nage:%f\n",ptr->name,ptr->age,ptr->gpa);

    struct Student class[3];
    
    for(int i=0;i<sizeof(class)/sizeof(class[0]);i++){
        char name[100];
        sprintf(name, "sai shashank mudliar %d", i);
        class[i] = (struct Student){"", 27 + i, 4.0 + i};
        strcpy(class[i].name, name);


    }

    for(int i;i<sizeof(class)/sizeof(class[0]);i++){
    printStudent(class[i]);
    }
    updateGPA(&s1,10);

    printStudent(s1);

}