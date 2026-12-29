extern "C" {
    extern void* D_101D5354;
    extern void* D_101D5384;
    int __cdecl func_101CA340(int a, int b);
}

struct FRenderDev {
    char pad[0x23CD4];
    void* ResourceList;
    void* ResourceHash[1];
};

struct FRes {
    void* vftable;
    FRenderDev* RenDev;
    int CacheIdLo;
    int CacheIdHi;
    int CachedRevision;
    int HashIndex;
    void* NextResource;
    void* HashNext;
    int LastFrameUsed;

    __declspec(noinline) FRes* __thiscall ctor(FRenderDev* InRenDev, int InLo, int InHi);
};

struct FResSub : public FRes {
    int Sub24;
    int Sub28;
    int Sub2C;

    __declspec(noinline) FResSub* __thiscall ctor_sub(FRenderDev* InRenDev, int InLo, int InHi, int In2C);
};

FRes* __thiscall FRes::ctor(FRenderDev* InRenDev, int InLo, int InHi) {
    CacheIdLo = InLo;
    CacheIdHi = InHi;
    RenDev = InRenDev;
    vftable = &D_101D5354;
    CachedRevision = 0;
    NextResource = InRenDev->ResourceList;
    InRenDev->ResourceList = this;
    HashIndex = func_101CA340(CacheIdLo, CacheIdHi);
    FRenderDev* rd = RenDev;
    HashNext = rd->ResourceHash[HashIndex];
    rd->ResourceHash[HashIndex] = this;
    LastFrameUsed = 0;
    return this;
}

FResSub* __thiscall FResSub::ctor_sub(FRenderDev* InRenDev, int InLo, int InHi, int In2C) {
    FRes::ctor(InRenDev, InLo, InHi);
    Sub2C = In2C;
    vftable = &D_101D5384;
    Sub24 = 0;
    return this;
}
