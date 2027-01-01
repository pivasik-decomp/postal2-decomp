// --- repacked from Worker 6 w92 Batch 40 (0x1023C4C0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C5328[];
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
struct UMyFac1023C4C0 : public UFactory {
    char Pad[0x64];
    FName NameField;
    UMyFac1023C4C0();
    virtual void Dummy();
};
UMyFac1023C4C0::UMyFac1023C4C0() {
    try {

    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C5328);
        throw;
    }
}
