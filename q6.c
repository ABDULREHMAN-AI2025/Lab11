#include <stdio.h>

struct Item {
    char name[50];
    char category[50];
    int qty;
};

int main() {
    int n,i,min;
    char cat[50];
    scanf("%d",&n);
    struct Item a[n];
    for(i=0;i<n;i++)
        scanf("%s %s %d", a[i].name, a[i].category, &a[i].qty);

    scanf("%s %d", cat, &min);

    struct Item *p = a;
    for(i=0;i<n;i++){
        if((strcmp(p->category, cat)==0) || p->qty >= min)
            printf("%s %s %d\n", p->name, p->category, p->qty);
        p++;
    }
}
