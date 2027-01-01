// --- repacked from Worker 6 w92 Batch 43 (0x10246B90) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class UClass;
class __declspec(dllimport) UFont {
public:
    static UClass* StaticClass();
};
struct S10246B90 {
    char Pad[0x28];
    UClass* SupportedClass;
    void StaticConstructor();
};
void S10246B90::StaticConstructor() {
    try {
        SupportedClass = UFont::StaticClass();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
