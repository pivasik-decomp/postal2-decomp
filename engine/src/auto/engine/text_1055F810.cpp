class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator*(const FVector& V) const;
};
struct A1055F810 {
    char pad[0xe0];
    FVector Loc;
};
struct S1055F810 {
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
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160();
    char pad[0x408];
    A1055F810* p40c;
    int func_1055F460(FVector Loc, A1055F810* a, float b, FVector& Scale);
    void func_10469F90(A1055F810* a, int p0c, int p10, FVector Loc, FVector Scaled, int p24, int p28, int p2c);
    void func_1055F810(A1055F810* a, int p0c, int p10, FVector d, float b, int p24, int p28, int p2c);
};
void S1055F810::func_1055F810(A1055F810* a, int p0c, int p10, FVector d, float b, int p24, int p28, int p2c) {
    v160();
    FVector Scale(1.0f, 1.0f, 1.0f);
    if (func_1055F460(p40c->Loc, a, b, Scale) || !p24) {
        func_10469F90(a, p0c, p10, a->Loc, d * Scale, p24, p28, p2c);
    }
}
