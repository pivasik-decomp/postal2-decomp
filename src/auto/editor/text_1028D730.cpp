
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

struct FEdD730 {
    FPropDesc desc;
    unsigned int f14;
    char pad[0xa4 - 0x18];
    wchar_t buf[1];
    void Set(const wchar_t* src, int maxLen);
};
void FEdD730::Set(const wchar_t* src, int maxLen) {
    if (!(maxLen > 0))
        appFailAssert("maxLen > 0", "file.cpp", 0x1d7);
    desc = FPropDesc(13);
    if (src != buf)
        appStrncpy(buf, src, maxLen);
    f14 = 3;
}
