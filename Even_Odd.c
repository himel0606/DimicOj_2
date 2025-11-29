
#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        char num[10005];
        scanf("%s", num);

        int len = strlen(num);
        char last = num[len - 1];

        if(last=='0' || last=='2' || last=='4' || last=='6' || last=='8')
            printf("even\n");
        else
            printf("odd\n");
    }

    return 0;
}
