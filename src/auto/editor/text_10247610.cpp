// --- repacked from Worker 6 w92 Batch 41 (0x10247610) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C7360[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C73B8[];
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
struct UFac10247610 {
    char Pad[0x28];
    UClass* SupportedClass;
    char Pad2[0x28];
    int Formats[3];
    unsigned int bCreateNew:1;
    void StaticConstructor();
};
void UFac10247610::StaticConstructor() {
    try {
        SupportedClass = UTexture::StaticClass();
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C73B8);
        bCreateNew = 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C7360);
        throw;
    }
}
