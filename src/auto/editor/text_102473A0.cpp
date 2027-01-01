// --- repacked from Worker 6 w92 Batch 41 (0x102473A0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C7C18[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C7C78[];
class UClass;
class __declspec(dllimport) UTexture {
public:
    static UClass* StaticClass();
};
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
};
void* __cdecl AddItem(int Size, void* Arr);
struct UExp102473A0 {
    char Pad[0x28];
    UClass* SupportedClass;
    int Formats[3];
    void StaticConstructor();
};
void UExp102473A0::StaticConstructor() {
    try {
        SupportedClass = UTexture::StaticClass();
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C7C78);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C7C18);
        throw;
    }
}
