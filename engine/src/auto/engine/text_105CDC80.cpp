// --- repacked from src/auto/engine/text_105CE500.cpp (0x105CE500) ---
class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
extern void* D_10641F60;
struct VBase {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual int v30();
};
#pragma pack(push, 4)
struct Temp105CE500 {
    void* vt;
    unsigned __int64 CacheId;
    UObject* Obj;
    int Revision;
    Temp105CE500(UObject* InObj) {
        vt = &D_10641F60;
        Obj = InObj;
        CacheId = ((unsigned __int64)InObj->GetIndex() << 8) + 0xe0;
        Revision = 1;
    }
};
#pragma pack(pop)
struct Inner105CE500 {
    char pad[0xc4];
    UObject* Resource;
};
struct Obj105CE500 {
    int pad0;
    Inner105CE500* Inner;
    int func_105CE500();
};
int Obj105CE500::func_105CE500() {
    UObject* R = Inner->Resource;
    if (R) {
        Temp105CE500 T(R);
        return ((VBase*)&T)->v30();
    }
    return 0;
}
