// --- repacked from src/auto/engine/w4_func_1033BED0.c (0x1033BED0) ---
void __stdcall func_1033BED0(char* obj, int v) {
    *(int*)(obj + 0x40) = v;
}

// --- repacked from src/auto/engine/w3_func_1033BEE0.c (0x1033BEE0) ---
int __stdcall func_1033BEE0(const char* obj) {
    return *(const int*)(obj + 0x40);
}

// --- repacked from src/auto/engine/w10_1033C2E0.c (0x1033C2E0) ---
extern void *(__stdcall *D_107577EC)(char *p);
extern void __stdcall func_1033C130(void *p);
void *__stdcall func_1033C2E0(char *p) {
    void *o = D_107577EC(p + 0x60);
    func_1033C130(o);
    return o;
}

// --- repacked from src/auto/engine/w3_func_1033C340.c (0x1033C340) ---
int __stdcall func_1033C340(const char* obj) {
    return *(const int*)(obj + 0x0);
}

// --- repacked from src/auto/engine/w3_func_1033C3F0.c (0x1033C3F0) ---
int __stdcall func_1033C3F0(const char* obj) {
    return *(const int*)(obj + 0x4);
}

// --- repacked from src/auto/engine/w4_func_1033C400.c (0x1033C400) ---
void __stdcall func_1033C400(char* obj, int v) {
    *(int*)(obj + 0x4) = v;
}

// --- repacked from src/auto/engine/w4_func_1033C750.c (0x1033C750) ---
void __stdcall func_1033C750(char* obj, int v) {
    *(int*)(obj + 0xc8) = v;
}
