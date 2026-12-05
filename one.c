#include<stdio.h>
#include<string.h>
int main(){
    struct emp{
        int rollno;
        char n[20];
        float mar;
float maxmar;
    };
//int main(){
struct emp tanish={
    .rollno=785,
.n="TANISH",
.mar=400,
.maxmar=500,
};
printf("%d\n %s\n %.2f\n %.2f",tanish.rollno, tanish.n , tanish.mar ,tanish.maxmar);
printf("%.2f\n",((float)tanish.mar/tanish.maxmar)*100);
}