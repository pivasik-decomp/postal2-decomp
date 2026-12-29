
struct FPerlinNoise {
    void* vptr;
    int p[514];
    float g3[514][3];
    float g2[514][2];
    float g1[514];
    float Noise1(double arg);
};
#define BM 0xff
#define N 0x1000
#define s_curve(t) ( t * t * (3.f - 2.f * t) )
#define lerp(t, a, b) ( a + t * (b - a) )
#define setup(i, b0, b1, r0, r1) \
    t = vec[i] + N; \
    b0 = ((int)t) & BM; \
    b1 = (b0 + 1) & BM; \
    r0 = t - (int)t; \
    r1 = r0 - 1.f;
float FPerlinNoise::Noise1(double arg) {
    int bx0, bx1;
    float rx0, rx1, sx, t, u, v, vec[1];
    vec[0] = (float)arg;
    setup(0, bx0, bx1, rx0, rx1);
    sx = s_curve(rx0);
    u = rx0 * g1[p[bx0]];
    v = rx1 * g1[p[bx1]];
    return lerp(sx, u, v);
}
