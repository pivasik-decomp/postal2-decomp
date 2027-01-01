// --- repacked from Worker 6 w92 Batch 40 (0x1023B970) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C2510[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

inline void* operator new(unsigned int, void* p) { return p; }
extern "C" char D_102C2568[];
class UClass;
class __declspec(dllimport) USound {
public:
    static UClass* StaticClass();
};
class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
};
void* __cdecl AddItem(int Size, void* Arr);
struct UExp1023B970 {
    char Pad[0x28];
    UClass* SupportedClass;
    int Formats[3];
    int Pad2;
    unsigned int Text:1;
    void StaticConstructor();
};
void UExp1023B970::StaticConstructor() {
    try {
        SupportedClass = USound::StaticClass();
        Text = 0;
        void* p = AddItem(12, Formats);
        if (p)
            ::new (p) FString((const wchar_t*)D_102C2568);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C2510);
        throw;
    }
}
