
struct FPerlinNoise {
    void* vptr;
    int p[514];
    float g3[514][3];
    float g2[514][2];
    float g1[514];
    float Noise3(float vec[3]);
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
#define at3(rx, ry, rz) ( rx * q[0] + ry * q[1] + rz * q[2] )
float FPerlinNoise::Noise3(float vec[3]) {
    int bx0, bx1, by0, by1, bz0, bz1, b00, b10, b01, b11;
    float rx0, rx1, ry0, ry1, rz0, rz1, *q, sy, sz, a, b, c, d, t, u, v;
    int i, j;
    setup(0, bx0, bx1, rx0, rx1);
    setup(1, by0, by1, ry0, ry1);
    setup(2, bz0, bz1, rz0, rz1);
    i = p[bx0];
    j = p[bx1];
    b00 = p[i + by0];
    b10 = p[j + by0];
    b01 = p[i + by1];
    b11 = p[j + by1];
    t  = s_curve(rx0);
    sy = s_curve(ry0);
    sz = s_curve(rz0);
    q = g3[b00 + bz0]; u = at3(rx0, ry0, rz0);
    q = g3[b10 + bz0]; v = at3(rx1, ry0, rz0);
    a = lerp(t, u, v);
    q = g3[b01 + bz0]; u = at3(rx0, ry1, rz0);
    q = g3[b11 + bz0]; v = at3(rx1, ry1, rz0);
    b = lerp(t, u, v);
    c = lerp(sy, a, b);
    q = g3[b00 + bz1]; u = at3(rx0, ry0, rz1);
    q = g3[b10 + bz1]; v = at3(rx1, ry0, rz1);
    a = lerp(t, u, v);
    q = g3[b01 + bz1]; u = at3(rx0, ry1, rz1);
    q = g3[b11 + bz1]; v = at3(rx1, ry1, rz1);
    b = lerp(t, u, v);
    d = lerp(sy, a, b);
    return lerp(sz, c, d);
}
