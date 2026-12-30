// --- repacked from src/auto/engine/text_105761C0.cpp (0x105761C0) ---
extern "C" void __cdecl func_10583F90(void* This);
struct Elem70 { int pad0; int Idx; char pad8[0x70 - 0x08]; };
struct Elem24 { void* P; char pad[0x14]; };
struct Fallback { char pad[0x1d8]; void* P; };
struct Obj105761C0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual Fallback* v90();
    char pad4[0xa4 - 0x04];
    Elem24* AData;
    int ANum;
    char padac[0xf4 - 0xac];
    Elem70* FData;
    int FNum;
    void* func_105761C0(int i);
};
void* Obj105761C0::func_105761C0(int i) {
    func_10583F90(this);
    if (i >= 0 && i < FNum) {
        int k = FData[i].Idx;
        if (k > -1 && ANum > k) {
            if (AData[k].P) return AData[k].P;
        }
    }
    if (v90()) return v90()->P;
    return 0;
}
