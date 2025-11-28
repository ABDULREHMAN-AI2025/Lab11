#include <stdio.h>
#include <string.h>

struct Zodiac {
    char sign[20];
    char color[20];
    int num;
    char msg[100];
};

struct User {
    char name[50];
    int d,m;
    char sign[20];
};

void assign(struct User *u) {
    if((u->m==3&&u->d>=21)||(u->m==4&&u->d<=19)) strcpy(u->sign,"Aries");
    else if((u->m==4&&u->d>=20)||(u->m==5&&u->d<=20)) strcpy(u->sign,"Taurus");
    else strcpy(u->sign,"Other");
}

int main() {
    int n,i;
    scanf("%d",&n);

    struct User u[n];
    for(i=0;i<n;i++){
        scanf("%s %d %d", u[i].name, &u[i].d, &u[i].m);
        assign(&u[i]);
    }

    for(i=0;i<n;i++)
        printf("%s %s\n", u[i].name, u[i].sign);
}
