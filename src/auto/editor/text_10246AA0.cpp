// --- repacked from Worker 6 w92 Batch 37 (0x10246AA0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C56A8[];
extern "C" char D_102C56FC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) UClass {
public:
    static UClass* StaticClass();
};
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
};
void* __cdecl AddItem(int Size, void* Arr);
struct UMyExporter {
    char Pad[0x28];
    UClass* SupportedClass;
    char Pad2[0x28];
    void* Formats;
    int Pad3[2];
    unsigned int Flags;
    void Init();
};

void UMyExporter::Init() {
    try {
        SupportedClass = UClass::StaticClass();
        void* Slot = AddItem(0xc, &Formats);
        if (Slot)
            new (Slot) FString((const wchar_t*)D_102C56FC);
        Flags &= ~1;
        Flags |= 8;
        Flags |= 0x10;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C56A8);
        throw;
    }
}
