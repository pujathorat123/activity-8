#include<stdio.h>
struct student {
	int rollno;
	char name[50];
	int age;
};
int main() {
	struct student S;
	int choice;
	FILE *fp;
	while(1) {
		printf("\n1.Add 2.View 3.Search 4.Exit\n ");
		printf("enter the choice");
		scanf("%d",&choice);
		if(choice==1) {
			fp = fopen("data.txt","a");
			printf("rollno : ");
			scanf("%d",&S.rollno);
			printf("name : ");
			scanf("%s",S.name);
			printf("age : ");
			scanf("%d",&S.age);
			fprintf(fp,"%d %s %d\n",S.rollno,S.name,S.age);
			fclose(fp);
			printf("record is saved");
		}
		else if(choice==2) {
			fp=fopen("data.txt","r");
			if(fp=NULL) {
				printf("file not found!\n");
				continue;
			}
			printf("======students======");
			while(fscanf(fp,"%d %s %d",&S.rollno,S.name,&S.age)!=EOF) {
				printf("rollno:%d \n name:%s \n age:%d\n",S.rollno,S.name,S.age);
			}
			fclose(fp);
		}
		else if (choice==3) {
			int searchrollno,found=0;
			printf("enter roll no to search:");
			scanf("%d",&searchrollno);
			fp=fopen("data.txt","r");
			while(fscanf(fp,"%d %s %d",&S.rollno,S.name,&S.age)!=EOF) {
				if(S.rollno==searchrollno) {
					printf("rollno:%d name:%s age:%d\n",S.rollno,S.name,S.age);
					found = 1;
					break;
				}

			}

			if(!found)
				printf("not found!\n");
			fclose(fp);
		}
		else if(choice==4) {
			return 0;
		}
		else {
			printf("invalid choice\n");
		}
	}

}
