#include <stdio.h>

struct Emp {
    char name[50];
    int id;
    int days;
};

int total(struct Emp e[], int n) {
    if(n == 0) return 0;
    return e[n-1].days + total(e, n-1);
}

int main() {
    int n,i,min;
    scanf("%d",&n);
    struct Emp e[n];
    for(i=0;i<n;i++)
        scanf("%s %d %d", e[i].name, &e[i].id, &e[i].days);

    scanf("%d",&min);

    printf("%d\n", total(e,n));

    for(i=0;i<n;i++)
        if(e[i].days < min)
            printf("%s %d %d\n", e[i].name, e[i].id, e[i].days);
}
