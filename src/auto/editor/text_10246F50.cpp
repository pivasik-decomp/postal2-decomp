// --- repacked from Worker 6 w92 Batch 40 (0x10246F50) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C6DC8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C5B90[];
class UClass;
class __declspec(dllimport) UModel {
public:
    static UClass* StaticClass();
};
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
};
void* __cdecl AddItem(int Size, void* Arr);
struct UFac10246F50 {
    char Pad[0x28];
    UClass* SupportedClass;
    char Pad2[0x28];
    int Formats[3];
    unsigned int bCreateNew:1;
    unsigned int bUnused1:1;
    unsigned int bUnused2:1;
    unsigned int bText:1;
    void StaticConstructor();
};
void UFac10246F50::StaticConstructor() {
    try {
        SupportedClass = UModel::StaticClass();
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C5B90);
        bCreateNew = 0;
        bText = 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C6DC8);
        throw;
    }
}
