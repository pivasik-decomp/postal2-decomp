
struct FPerlinNoise {
    void* vptr;
    int p[514];
    float g3[514][3];
    float g2[514][2];
    float g1[514];
    float Noise2(float vec[2]);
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
#define at2(rx, ry) ( rx * q[0] + ry * q[1] )
float FPerlinNoise::Noise2(float vec[2]) {
    int bx0, bx1, by0, by1, b00, b10, b01, b11;
    float rx0, rx1, ry0, ry1, *q, sx, sy, a, b, t, u, v;
    int i, j;
    setup(0, bx0, bx1, rx0, rx1);
    setup(1, by0, by1, ry0, ry1);
    i = p[bx0];
    j = p[bx1];
    b00 = p[i + by0];
    b10 = p[j + by0];
    b01 = p[i + by1];
    b11 = p[j + by1];
    sx = s_curve(rx0);
    sy = s_curve(ry0);
    q = g2[b00]; u = at2(rx0, ry0);
    q = g2[b10]; v = at2(rx1, ry0);
    a = lerp(sx, u, v);
    q = g2[b01]; u = at2(rx0, ry1);
    q = g2[b11]; v = at2(rx1, ry1);
    b = lerp(sx, u, v);
    return lerp(sy, a, b);
}
