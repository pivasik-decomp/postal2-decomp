// --- repacked from src/auto/engine/w9_103569D0.c (0x103569D0) ---
struct Data1C {
    int d[7];
};
struct Obj40 {
    char pad[0x10];
    struct Data1C data;
    int f2c;
    float f30;
    int f34;
    char pad2[8];
};
extern void *(__stdcall *D_1075775C)(int sz, int align);
extern void __stdcall func_103387C0(void *o, int a, int type);
extern void __stdcall func_103567C0(int d0, int d4, int *p34, float *p30);
struct Obj40 *__stdcall func_103569D0(int a, struct Data1C *d, int c) {
    struct Obj40 *o = (struct Obj40 *)D_1075775C(0x40, 0x10);
    func_103387C0(o, a, 7);
    o->data = *d;
    o->f2c = c;
    func_103567C0(o->data.d[0], o->data.d[4], &o->f34, &o->f30);
    o->f30 += *(float *)&c;
    return o;
}

// --- repacked from src/auto/engine/w3_func_10356D30.c (0x10356D30) ---
int __cdecl func_10356D30(void) {
    return 7;
}

// --- repacked from src/auto/engine/w3_func_10356D60.c (0x10356D60) ---
char* __stdcall func_10356D60(char* obj) {
    return obj + 0x10;
}

// --- repacked from src/auto/engine/w3_func_10356E10.c (0x10356E10) ---
int __stdcall func_10356E10(const char* obj) {
    return *(const int*)(obj + 0x24);
}
