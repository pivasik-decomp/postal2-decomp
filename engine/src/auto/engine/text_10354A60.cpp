// --- repacked from src/auto/engine/w75_4a60.cpp (0x10354A60) ---
struct Mat4A60 {
    float m[4][4];
    void func_10354A60(const Mat4A60* src);
};
void Mat4A60::func_10354A60(const Mat4A60* src) {
    m[0][0] = src->m[0][0];
    m[0][1] = src->m[1][0];
    m[0][2] = src->m[2][0];
    m[1][0] = src->m[0][1];
    m[1][1] = src->m[1][1];
    m[1][2] = src->m[2][1];
    m[2][0] = src->m[0][2];
    m[2][1] = src->m[1][2];
    m[2][2] = src->m[2][2];
    float tx = -src->m[3][0];
    float ty = -src->m[3][1];
    float tz = -src->m[3][2];
    m[3][0] = tx * m[0][0] + ty * m[1][0] + tz * m[2][0];
    m[3][1] = tx * m[0][1] + ty * m[1][1] + tz * m[2][1];
    m[3][2] = tx * m[0][2] + ty * m[1][2] + tz * m[2][2];
}
