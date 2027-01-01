// --- repacked from Worker 6 w92 Batch 41 (0x102A0340) ---
extern "C" char D_102BAF48[];
extern "C" char D_102DCE58[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C9D60[];
class UClass;
class __declspec(dllimport) UPolys {
public:
    static UClass* StaticClass();
};
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
};
void* __cdecl AddItem(int Size, void* Arr);
struct UExp102A0340 {
    char Pad[0x28];
    UClass* SupportedClass;
    int Formats[3];
    int Pad2;
    unsigned int Text:1;
    void StaticConstructor();
};
void UExp102A0340::StaticConstructor() {
    try {
        SupportedClass = UPolys::StaticClass();
        Text = 1;
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C9D60);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102DCE58);
        throw;
    }
}
