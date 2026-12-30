// --- repacked from src/auto/engine/func_1039E6F0.c (0x1039E6F0) ---
typedef struct Vec3 {
    double x;
    double y;
    double z;
} Vec3;

extern double D_10946F00[16];

void __cdecl func_1039E6F0(int n, const Vec3 *vecs, const Vec3 *dir, int *out, int desc)
{
    int used[16];
    int i;
    int j;
    int best;

    for (i = 0; i < n; i++) {
        used[i] = 1;
        D_10946F00[i] = dir->y * vecs[i].y + (vecs[i].x * dir->x + vecs[i].z * dir->z);
    }

    if (desc) {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (used[j]) break;
            }
            best = j;
            for (j = best + 1; j < n; j++) {
                if (used[j] && D_10946F00[j] <= D_10946F00[best]) {
                    best = j;
                }
            }
            used[best] = 0;
            out[i] = best;
        }
    } else {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (used[j]) break;
            }
            best = j;
            for (j = best + 1; j < n; j++) {
                if (used[j] && D_10946F00[j] < D_10946F00[best]) {
                    best = j;
                }
            }
            used[best] = 0;
            out[i] = best;
        }
    }
}

// --- repacked from src/auto/engine/func_1039E870.c (0x1039E870) ---
int func_1039E870(int n, const int *a, const int *b) {
    int i;
    for (i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            break;
        }
    }
    if (i < n) {
        for (i = 0; i < n; i++) {
            if (a[i] != b[n - 1 - i]) {
                break;
            }
        }
    }
    return i == n;
}
