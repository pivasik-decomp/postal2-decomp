
__declspec(dllimport) int __cdecl appRand();
extern "C" double __cdecl sqrt(double);
extern "C" const float D_102BAF30;
#define B 0x100
static void normalize2(float v[2]) {
    float s = (float)sqrt(v[0] * v[0] + v[1] * v[1]);
    v[0] = v[0] / s; v[1] = v[1] / s;
}
static void normalize3(float v[3]) {
    float s = (float)sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    v[0] = v[0] / s; v[1] = v[1] / s; v[2] = v[2] / s;
}
struct FPerlinNoise {
    void* vptr; int p[B+B+2]; float g3[B+B+2][3]; float g2[B+B+2][2]; float g1[B+B+2];
    void Init();
};
void FPerlinNoise::Init() {
    int i, j, k;
    for (i = 0; i < B; i++) {
        p[i] = i;
        g1[i] = (float)((appRand() % (B + B)) - B) * D_102BAF30;
        for (j = 0; j < 2; j++) g2[i][j] = (float)((appRand() % (B + B)) - B) * D_102BAF30;
        normalize2(g2[i]);
        for (j = 0; j < 3; j++) g3[i][j] = (float)((appRand() % (B + B)) - B) * D_102BAF30;
        normalize3(g3[i]);
    }
    while (--i) { k = p[i]; p[i] = p[j = appRand() % B]; p[j] = k; }
    for (i = 0; i < B + 2; i++) {
        p[B+i] = p[i]; g1[B+i] = g1[i];
        for (j = 0; j < 2; j++) g2[B+i][j] = g2[i][j];
        for (j = 0; j < 3; j++) g3[B+i][j] = g3[i][j];
    }
}
