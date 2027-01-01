// --- repacked from Worker 6 w92 Batch 40 (0x1023CC70) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C5578[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FName {
public:
    FName();
};
class __declspec(dllimport) UFactory {
public:
    UFactory();
    virtual ~UFactory();
};
struct UMyFac1023CC70 : public UFactory {
    char Pad[0x64];
    FName NameField;
    UMyFac1023CC70();
    virtual void Dummy();
};
UMyFac1023CC70::UMyFac1023CC70() {
    try {

    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C5578);
        throw;
    }
}
