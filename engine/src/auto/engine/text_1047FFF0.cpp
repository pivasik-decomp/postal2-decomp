extern "C" const char D_10655A18[];
extern "C" void __cdecl func_10383410(int a, const char* msg);
struct Item47FFF0 {
    char pad0[0x10];
    float A[3];
    char pad1[0x20 - 0x1c];
    float B[3];
    char pad2[0xc0 - 0x2c];
    float C[3];
    char pad3[0xd0 - 0xcc];
    float D[3];
};
struct Mat4 {
    float M[4][4];
};
struct Obj47FFF0 {
    char pad0[0x24];
    int Count;
    char pad1[0x44 - 0x28];
    Mat4* Mats;
};
struct Ctx47FFF0 {
    char pad0[0x228];
    void (__stdcall *Callback)(Obj47FFF0*, Item47FFF0**, int, void*);
    int pad1;
    void* UserData;
};
static __forceinline int IsBad(const float& f) {
    return ((*(unsigned int*)&f) & 0x7f800000) == 0x7f800000;
}
extern "C" void __cdecl func_1047FFF0(Ctx47FFF0* Ctx, Item47FFF0** Items, int Count, Obj47FFF0* Obj) {
    int bad = 0;
    for (int i = 0; i < Count && !bad; i++) {
        Item47FFF0* it = Items[i];
        for (int j = 0; j < 3; j++) {
            if (IsBad(it->C[j])) bad = 1;
            if (IsBad(it->D[j])) bad = 1;
            if (IsBad(it->A[j])) bad = 1;
            if (IsBad(it->B[j])) bad = 1;
        }
    }
    for (int i = 0; i < Obj->Count && !bad; i++) {
        Mat4* m = &Obj->Mats[i];
        for (int j = 0; j < 3; j++) {
            if (IsBad(m->M[0][j])) bad = 1;
            if (IsBad(m->M[1][j])) bad = 1;
            if (IsBad(m->M[2][j])) bad = 1;
            if (IsBad(m->M[3][j])) bad = 1;
        }
    }
    if (bad) {
        if (Ctx->Callback)
            Ctx->Callback(Obj, Items, Count, Ctx->UserData);
        else
            func_10383410(0, D_10655A18);
    }
}
