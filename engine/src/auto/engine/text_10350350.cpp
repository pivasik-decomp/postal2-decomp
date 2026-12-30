// --- repacked from src/auto/engine/w5_func_10350DA0.c (0x10350DA0) ---
extern void __stdcall func_103504A0(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_10350DA0(int a) {
    func_10338760(a, 2, (void*)&func_103504A0);
}

// --- repacked from src/auto/engine/w5_func_10350DC0.c (0x10350DC0) ---
extern void __stdcall func_10350900(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_10350DC0(int a) {
    func_10338760(a, 1, (void*)&func_10350900);
}

// --- repacked from src/auto/engine/w5_func_10350DE0.c (0x10350DE0) ---
extern void __stdcall func_10350B50(int, int, int, int);
extern void __stdcall func_10338760(int, int, void*);
void __stdcall func_10350DE0(int a) {
    func_10338760(a, 3, (void*)&func_10350B50);
}

// --- repacked from src/auto/engine/w9_10350E80.c (0x10350E80) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
void *__stdcall func_10350E80(int a) {
    void *o = D_1075775C(0x10, 0x10);
    if (o) func_103387C0(o, a, 3);
    return o;
}

// --- repacked from src/auto/engine/w14_10351190.c (0x10351190) ---
struct Mat3 { float m[9]; };
struct Mat4 { float m[16]; };
short __stdcall func_10351190(int a, struct Mat4 *m4, struct Mat3 *m3, int d) {
    m3->m[1] = 0.0f; m3->m[2] = 0.0f; m3->m[3] = 0.0f;
    m3->m[5] = 0.0f; m3->m[6] = 0.0f; m3->m[7] = 0.0f;
    m3->m[0] = 1.0f; m3->m[4] = 1.0f; m3->m[8] = 1.0f;
    m4->m[0] = 1.0f;  m4->m[1] = 0.0f;  m4->m[2] = 0.0f;  m4->m[3] = 0.0f;
    m4->m[4] = 0.0f;  m4->m[5] = 1.0f;  m4->m[6] = 0.0f;  m4->m[7] = 0.0f;
    m4->m[8] = 0.0f;  m4->m[9] = 0.0f;  m4->m[10] = 1.0f; m4->m[11] = 0.0f;
    m4->m[12] = 0.0f; m4->m[13] = 0.0f; m4->m[14] = 0.0f; m4->m[15] = 1.0f;
    return 0;
}
