// --- repacked from src/auto/engine/text_10582FD0.cpp (0x10582FD0) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
struct Elem24 { void* P; int V; char pad[0x10]; };
struct Obj10582FD0 {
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
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    char pad4[0xa4 - 0x04];
    FArray Arr;
    int func_10582FD0(void* P, int V);
};
int Obj10582FD0::func_10582FD0(void* P, int V) {
    if (P) {
        int Idx = -1;
        for (int i = 0; i < Arr.ArrayNum; ++i) {
            if (((Elem24*)Arr.Data)[i].P == P) { Idx = i; break; }
        }
        if (Idx == -1) {
            Idx = Arr.ArrayNum;
            Arr.AddZeroed(sizeof(Elem24), 1);
            ((Elem24*)Arr.Data)[Idx].P = P;
            ((Elem24*)Arr.Data)[Idx].V = V;
        }
        v128();
    }
    return 1;
}
