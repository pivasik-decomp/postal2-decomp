
class UClass;
class __declspec(dllimport) UObject {
public:
    static UObject* StaticFindObjectChecked(UClass*, UObject*, const wchar_t*, int);
};
class __declspec(dllimport) UStruct {
public:
    static UClass* StaticClass();
};
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
__declspec(dllimport) wchar_t* __cdecl appStrncpy(wchar_t*, const wchar_t*, int);
struct FPropDesc {
    unsigned int a, b, c, d, e;
    FPropDesc(unsigned int t) : a(t), b(1), c(0), d(0), e(0) {}
};
struct FVec { unsigned int x, y, z; };

struct FEdD600 {
    FPropDesc desc;
    unsigned int f14;
    char pad[0xa4 - 0x18];
    unsigned int v0, v1;
    void Set(const unsigned int* src);
};
void FEdD600::Set(const unsigned int* src) {
    desc = FPropDesc(10);
    desc.d = (unsigned int)UObject::StaticFindObjectChecked(UStruct::StaticClass(), (UObject*)-1, L"Name", 0);
    v0 = src[0];
    v1 = src[1];
    f14 = 3;
}
