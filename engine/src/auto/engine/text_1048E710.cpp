extern "C" extern wchar_t D_10659B70[];
class UClass {};
extern UClass D_10934E58;
class FName {
public:
    int Index;
    __declspec(dllimport) const wchar_t* operator*() const;
};
class FOutputDevice {
public:
    __declspec(dllimport) void Logf(const wchar_t*, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
};
struct Sub48E710 {
    int func_1057CD70();
};
class UObject {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual Sub48E710* v8c(UObject*, FName);
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void vbc(UObject*, FVector, int);
    char pad0[0x138 - 4];
    FName tag;
    char pad1[0x14c - 0x13c];
    UObject* owner;
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) int IsValid();
    __declspec(dllimport) const wchar_t* GetName() const;
};
struct Obj48E710 : public UObject {
    int func_1048E710(UObject* other, FName name);
};
int Obj48E710::func_1048E710(UObject* other, FName name) {
    if (!owner || !owner->IsA(&D_10934E58))
        return 0;
    if (owner->v8c(this, name)->func_1057CD70() > -1 && other && other->IsValid()) {
        other->tag = name;
        other->vbc(this, FVector(0.f, 0.f, 1.f), 1);
        return 1;
    }
    GLog->Logf(D_10659B70, *name, GetName());
    return 0;
}
