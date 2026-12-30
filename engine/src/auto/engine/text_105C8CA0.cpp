// --- repacked from src/auto/engine/text_105C94D0.cpp (0x105C94D0) ---
class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
struct Obj105C94D0 {
    void* vt;
    UObject* Obj;
    unsigned __int64 CacheId;
    int Revision;
    Obj105C94D0(UObject* InObj);
};
extern void* D_10641FBC;
Obj105C94D0::Obj105C94D0(UObject* InObj) {
    vt = &D_10641FBC;
    Obj = InObj;
    unsigned __int64 Id = InObj ? (unsigned __int64)InObj->GetIndex() : (unsigned __int64)0;
    CacheId = (Id << 8) + 0xe0;
    Revision = 1;
}
