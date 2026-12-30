// --- repacked from src/auto/engine/w9_1033FC00.c (0x1033FC00) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_1033FC30(void *o, int b);
void *__stdcall func_1033FC00(int a, int b) {
    void *o = D_1075775C(0x14, 0x10);
    if (o) {
        func_103387C0(o, a, 1);
        func_1033FC30(o, b);
    }
    return o;
}

// --- repacked from src/auto/engine/w5_func_1033FC30.c (0x1033FC30) ---
void __stdcall func_1033FC30(char* obj, float v) {
    *(float*)(obj + 0x10) = v;
}

// --- repacked from src/auto/engine/w5_func_1033FC40.c (0x1033FC40) ---
float __stdcall func_1033FC40(const char* obj) {
    return *(const float*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w9_10340030.c (0x10340030) ---
struct Obj38 {
    char pad[0x28];
    int f28;
    int f2c;
    int f30;
    int f34;
};
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_10340080(void *o, int b, int c);
struct Obj38 *__stdcall func_10340030(int a, int b, int c, int d, int e) {
    struct Obj38 *o;
    if (!e) return 0;
    o = (struct Obj38 *)D_1075775C(0x38, 0x10);
    func_103387C0(o, a, 6);
    func_10340080(o, b, c);
    o->f28 = d;
    o->f30 = e;
    return o;
}

// --- repacked from src/auto/engine/w4_func_10340160.c (0x10340160) ---
void __stdcall func_10340160(char* obj, int v) {
    *(int*)(obj + 0x28) = v;
}

// --- repacked from src/auto/engine/w3_func_10340170.c (0x10340170) ---
int __stdcall func_10340170(const char* obj) {
    return *(const int*)(obj + 0x28);
}

// --- repacked from src/auto/engine/w4_func_10340180.c (0x10340180) ---
void __stdcall func_10340180(char* obj, int v) {
    *(int*)(obj + 0x30) = v;
}

// --- repacked from src/auto/engine/w3_func_10340190.c (0x10340190) ---
int __stdcall func_10340190(const char* obj) {
    return *(const int*)(obj + 0x30);
}

// --- repacked from src/auto/engine/w3_func_103405B0.c (0x103405B0) ---
int __stdcall func_103405B0(const char* obj) {
    return *(const int*)(obj + 0x2c);
}

// --- repacked from src/auto/engine/w4_func_103405C0.c (0x103405C0) ---
void __stdcall func_103405C0(char* obj, int v) {
    *(int*)(obj + 0x2c) = v;
}

// --- repacked from src/auto/engine/w9_10340700.c (0x10340700) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_10340740(void *o, int b);
extern void __stdcall func_10340780(void *o, int c);
void *__stdcall func_10340700(int a, int b, int c) {
    void *o = D_1075775C(0x18, 0x10);
    if (o) {
        func_103387C0(o, a, 5);
        func_10340740(o, b);
        func_10340780(o, c);
    }
    return o;
}

// --- repacked from src/auto/engine/w3_func_10340770.c (0x10340770) ---
float __stdcall func_10340770(const char* obj) {
    return *(const float*)(obj + 0x10);
}
