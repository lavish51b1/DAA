#include <stdio.h>
#include <stdlib.h>

int **create(int n) {
    int **a = malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++)
        a[i] = calloc(n, sizeof(int));
    return a;
}

void release(int **a, int n) {
    for (int i = 0; i < n; i++)
        free(a[i]);
    free(a);
}

int **add(int **a, int **b, int n, int sign) {
    int **c = create(n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            c[i][j] = a[i][j] + sign * b[i][j];
    return c;
}

int **strassen(int **a, int **b, int n) {
    int **c = create(n);

    if (n == 1) {
        c[0][0] = a[0][0] * b[0][0];
        return c;
    }

    int h = n / 2;
    int **x[4], **y[4];

    for (int k = 0; k < 4; k++) {
        x[k] = create(h);
        y[k] = create(h);
    }

    for (int i = 0; i < h; i++)
        for (int j = 0; j < h; j++) {
            x[0][i][j] = a[i][j];
            x[1][i][j] = a[i][j+h];
            x[2][i][j] = a[i+h][j];
            x[3][i][j] = a[i+h][j+h];

            y[0][i][j] = b[i][j];
            y[1][i][j] = b[i][j+h];
            y[2][i][j] = b[i+h][j];
            y[3][i][j] = b[i+h][j+h];
        }

    int **p[7], **t, **u;

    t = add(x[0], x[3], h, 1);
    u = add(y[0], y[3], h, 1);
    p[0] = strassen(t, u, h);
    release(t,h); release(u,h);

    t = add(x[2], x[3], h, 1);
    p[1] = strassen(t, y[0], h);
    release(t,h);

    t = add(y[1], y[3], h, -1);
    p[2] = strassen(x[0], t, h);
    release(t,h);

    t = add(y[2], y[0], h, -1);
    p[3] = strassen(x[3], t, h);
    release(t,h);

    t = add(x[0], x[1], h, 1);
    p[4] = strassen(t, y[3], h);
    release(t,h);

    t = add(x[2], x[0], h, -1);
    u = add(y[0], y[1], h, 1);
    p[5] = strassen(t, u, h);
    release(t,h); release(u,h);

    t = add(x[1], x[3], h, -1);
    u = add(y[2], y[3], h, 1);
    p[6] = strassen(t, u, h);
    release(t,h); release(u,h);

    for (int i = 0; i < h; i++)
        for (int j = 0; j < h; j++) {
            c[i][j] = p[0][i][j] + p[3][i][j]
                    - p[4][i][j] + p[6][i][j];
            c[i][j+h] = p[2][i][j] + p[4][i][j];
            c[i+h][j] = p[1][i][j] + p[3][i][j];
            c[i+h][j+h] = p[0][i][j] - p[1][i][j]
                        + p[2][i][j] + p[5][i][j];
        }

    for (int k = 0; k < 4; k++) {
        release(x[k],h);
        release(y[k],h);
    }
    for (int k = 0; k < 7; k++)
        release(p[k],h);

    return c;
}

int main() {
    int n;
    printf("Enter matrix order (power of 2): ");
    scanf("%d", &n);

    if (n <= 0 || (n & (n - 1))) {
        printf("Invalid matrix order.\n");
        return 1;
    }

    int **a = create(n), **b = create(n);

    printf("Enter Matrix A:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter Matrix B:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &b[i][j]);

    int **c = strassen(a, b, n);

    printf("Resultant Matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

    release(a,n);
    release(b,n);
    release(c,n);
    return 0;
}
