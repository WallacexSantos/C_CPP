#include <stdio.h>
#include <string.h>

typedef struct {
    int pos;
} Robot;

int resolve() {
    int n, m[105], id;
    char s[15], dummy[5];
    Robot r = {0};
    
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%s", s);
        if (strcmp(s, "LEFT") == 0) {
            m[i] = -1;
        } else if (strcmp(s, "RIGHT") == 0) {
            m[i] = 1;
        } else {
            scanf("%s %d", dummy, &id);
            m[i] = m[id];
        }
        r.pos = r.pos + m[i];
    }
    return r.pos;
}

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        printf("%d\n", resolve());
    }
    return 0;
}
