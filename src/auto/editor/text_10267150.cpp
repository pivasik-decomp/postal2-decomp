// --- repacked from Worker 6 w92 Batch 42 (0x10267150) ---
extern "C" char D_102BAF48[];
extern "C" char D_102CED2C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102CED60[];
enum EName { NAME_Init = 0x2fb };
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(EName Event, const wchar_t* Fmt, ...);
};
__declspec(dllimport) FOutputDevice* GLog;
class __declspec(dllimport) UObject {
public:
    virtual void Destroy();
};
struct UTransactor : public UObject {
    void Check();
    virtual void Destroy();
};
void UTransactor::Destroy() {
    try {
        Check();
        GLog->Logf(NAME_Init, (const wchar_t*)D_102CED60);
        UObject::Destroy();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102CED2C);
        throw;
    }
}
