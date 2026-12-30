// --- repacked from src/auto/engine/w9_1033F2A0.c (0x1033F2A0) ---
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_1033F370(void *o, int b, int c);
void *__stdcall func_1033F2A0(int a, int b, int c) {
    void *o = D_1075775C(0x1c, 0x10);
    if (o) {
        func_103387C0(o, a, 4);
        func_1033F370(o, b, c);
    }
    return o;
}

// --- repacked from src/auto/engine/w3_func_1033F2E0.c (0x1033F2E0) ---
float __stdcall func_1033F2E0(const char* obj) {
    return *(const float*)(obj + 0x10);
}

// --- repacked from src/auto/engine/w3_func_1033F300.c (0x1033F300) ---
float __stdcall func_1033F300(const char* obj) {
    return *(const float*)(obj + 0x14);
}
