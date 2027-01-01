// --- repacked from src/auto/window/w136_1101AF40.cpp (0x1101AF40) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString {
    int a, b, c;
    ~FString();
    FString& operator=(const FString& Other);
    const wchar_t* operator*() const;
    static FString __cdecl Printf(const wchar_t* Fmt, ...);
};
struct UClass;
struct UPackageMap;
struct __declspec(dllimport) UObject {
    static UClass* __cdecl StaticClass();
    static UClass* __cdecl StaticLoadClass(UClass* BaseClass, UObject* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox);
};
__declspec(dllimport) const wchar_t* __cdecl LocalizeError(const char* Key, const wchar_t* Package, const wchar_t* LangExt);
struct W_1101AF40 {
    char pad[0x3c];
    FString Error;
    char pad2[0x8];
    FString ClassName;
    char pad3[0x4];
    UClass* LoadedClass;
    int bFailed;
    void LoadClass();
};
void W_1101AF40::LoadClass() {
    guard(W_1101AF40::LoadClass);
    if (!LoadedClass && !bFailed) {
        LoadedClass = UObject::StaticLoadClass(UObject::StaticClass(), 0, *ClassName, 0, 2, 0);
        if (!LoadedClass) {
            bFailed = 1;
            Error = FString::Printf(LocalizeError("Key", L"Window", 0), ClassName);
        }
    }
    unguard;
}
