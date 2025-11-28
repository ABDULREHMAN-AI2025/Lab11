#include <stdio.h>

int sum(int a[], int n) {
    if(n == 0) return 0;
    return a[n-1] + sum(a, n-1);
}

int main() {
    int teams, rounds, i, j, th;
    scanf("%d %d", &teams, &rounds);

    int score[teams][rounds];

    for(i=0;i<teams;i++)
        for(j=0;j<rounds;j++)
            scanf("%d", &score[i][j]);

    scanf("%d", &th);

    for(i=0;i<teams;i++){
        int s = sum(score[i], rounds);
        if(s >= th) printf("team %d %d\n", i+1, s);
    }
}
