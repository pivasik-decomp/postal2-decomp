// --- repacked from Worker 6 w92 Batch 41 (0x10247110) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C7198[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C71EC[];
class UClass;
extern "C" char D_103430B8[];
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
};
void* __cdecl AddItem(int Size, void* Arr);
struct UFac10247110 {
    char Pad[0x28];
    UClass* SupportedClass;
    char Pad2[0x28];
    int Formats[3];
    unsigned int bCreateNew:1;
    void StaticConstructor();
};
void UFac10247110::StaticConstructor() {
    try {
        SupportedClass = (UClass*)D_103430B8;
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C71EC);
        bCreateNew = 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C7198);
        throw;
    }
}
