#include <stdio.h>
#include <stdlib.h>

struct student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct student s;
    FILE *fp;
    int choice;

    while(1) {

        printf("\n--- STUDENT MANAGEMENT SYSTEM ---\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice) {

        case 1:
            fp = fopen("students.txt","a");

            printf("Enter ID: ");
            scanf("%d",&s.id);

            printf("Enter Name: ");
            scanf("%s",s.name);

            printf("Enter Marks: ");
            scanf("%f",&s.marks);

            fprintf(fp,"%d %s %.2f\n",s.id,s.name,s.marks);

            fclose(fp);

            printf("Student added successfully\n");
            break;

        case 2:
            fp = fopen("students.txt","r");

            printf("\nID\tName\tMarks\n");

            while(fscanf(fp,"%d %s %f",&s.id,s.name,&s.marks)!=EOF)
            {
                printf("%d\t%s\t%.2f\n",s.id,s.name,s.marks);
            }

            fclose(fp);
            break;

        case 3:
            exit(0);

        default:
            printf("Invalid choice\n");
        }
    }
}
