// --- repacked from src/auto/engine/text_10576B70.cpp (0x10576B70) ---
extern "C" const float D_1065542C;
extern "C" const float D_10640BAC;
template<class T> inline T Clamp(const T X, const T Min, const T Max) {
    return (X < Min) ? Min : (X < Max) ? X : Max;
}
struct Item70 {
    char p0[0x08];
    int Name;
    int f0c;
    float f10;
    int f14;
    int f18;
    char p1c[0x70 - 0x1c];
};
struct Obj10576B70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual int vb0(int A);
    virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual float vc0(int A);
    char pad04[0xf4 - 0x04];
    Item70* Items;
    int Num;
    int func_10576B70(float Val, int Idx);
};
int Obj10576B70::func_10576B70(float Val, int Idx) {
    if (Idx < 0 || Idx >= Num)
        return 0;
    float Len = vc0(vb0(Items[Idx].Name));
    if (Len > D_1065542C)
        Val /= Len;
    Items[Idx].f10 = (Val > D_10640BAC) ? D_10640BAC : ((Val < 0.0f) ? 0.0f : Val);
    Items[Idx].f0c = 0;
    Items[Idx].f18 = 0;
    return 1;
}
