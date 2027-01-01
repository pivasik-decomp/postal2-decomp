// --- repacked from Worker 6 w92 Batch 41 (0x10247540) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C7AF8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C7B58[];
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
struct UExp10247540 {
    char Pad[0x28];
    UClass* SupportedClass;
    int Formats[3];
    void StaticConstructor();
};
void UExp10247540::StaticConstructor() {
    try {
        SupportedClass = UTexture::StaticClass();
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C7B58);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C7AF8);
        throw;
    }
}
