// --- repacked from src/auto/engine/func_1039BC20.c (0x1039BC20) ---
extern "C" {
extern const float D_106854A0;
typedef struct Img {
    int w;
    int h;
    int pad;
    float **r;
    float **g;
    float **b;
    float **a;
} Img;
void __stdcall func_1039BC20(const unsigned char *src, Img *img) {
    int y;
    for (y = 0; y < img->h; y++) {
        int x;
        for (x = 0; x < img->w; x++) {
            int dy = y;
            int dx = x;
            int si = y * img->w + x;
            int di;
            if (dx < 0) dx = 0;
            if (dy < 0) dy = 0;
            if (dx >= img->w) dx = img->w - 1;
            if (dy >= img->h) dy = img->h - 1;
            di = dy * img->w + dx;
            (*img->r)[di] = (float)src[si * 4 + 0] * D_106854A0;
            (*img->g)[di] = (float)src[si * 4 + 1] * D_106854A0;
            (*img->b)[di] = (float)src[si * 4 + 2] * D_106854A0;
            (*img->a)[di] = (float)src[si * 4 + 3] * D_106854A0;
        }
    }
}
}

// --- repacked from src/auto/engine/func_1039C0A0.c (0x1039C0A0) ---
extern "C" {
extern float D_106852B8;
extern double D_106852B0;

struct Obj9C0 {
    char pad[0x0c];
    float **rows[1];
};

int __stdcall func_1039C0A0(struct Obj9C0 *obj, int row, int col)
{
    float v = obj->rows[row][0][col];
    return (int)(v * D_106852B8 + D_106852B0);
}
}

// --- repacked from src/auto/engine/w3_func_1039C540.cpp (0x1039C540) ---
struct Grid {
    int w, h;
    int idx(int x, int y);
};
int Grid::idx(int x, int y) {
    if (x < 0) x = 0;
    if (y < 0) y = 0;
    if (x >= w) x = w - 1;
    if (y >= h) y = h - 1;
    return y * w + x;
}

// --- repacked from src/auto/engine/w23_func_1039C7F0.c (0x1039C7F0) ---
extern "C" {
extern double D_10685490;
extern float D_10944D08;
void __cdecl func_1039C7F0(void) {
    D_10944D08 = (float)D_10685490;
}
}
