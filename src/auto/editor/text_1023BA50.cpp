// --- repacked from Worker 6 w92 Batch 41 (0x1023BA50) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C2410[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C2474[];
class UClass;
class __declspec(dllimport) UTextBuffer {
public:
    static UClass* StaticClass();
};
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
};
void* __cdecl AddItem(int Size, void* Arr);
struct UExp1023BA50 {
    char Pad[0x28];
    UClass* SupportedClass;
    int Formats[3];
    int Pad2;
    unsigned int Text:1;
    void StaticConstructor();
};
void UExp1023BA50::StaticConstructor() {
    try {
        SupportedClass = UTextBuffer::StaticClass();
        Text = 1;
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C2474);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C2410);
        throw;
    }
}
