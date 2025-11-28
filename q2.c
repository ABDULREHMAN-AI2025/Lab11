#include <stdio.h>

void countdown(int d) {
    if(d < 0) return;
    printf("%d\n", d);
    countdown(d-1);
}

int main() {
    int n, i, d;
    scanf("%d", &n);
    for(i=0;i<n;i++){
        scanf("%d", &d);
        countdown(d);
    }
}
