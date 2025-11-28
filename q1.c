#include <stdio.h>

struct Gift {
    char name[50];
    char type[50];
    float price;
    int quantity;
};

int main() {
    int n, i;
    float p;
    int q;
    scanf("%d", &n);
    struct Gift g[n];
    for(i=0;i<n;i++)
        scanf("%s %s %f %d", g[i].name, g[i].type, &g[i].price, &g[i].quantity);

    scanf("%f %d", &p, &q);

    for(i=0;i<n;i++)
        if(g[i].price >= p || g[i].quantity >= q)
            printf("%s %s %.2f %d\n", g[i].name, g[i].type, g[i].price, g[i].quantity);
}
