// --- repacked from Worker 6 w92 Batch 43 (0x10275150) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) UObject {
public:
    virtual void PostLoad();
};
struct S10275150 : public UObject {
    virtual void PostLoad();
};
void S10275150::PostLoad() {
    try {
        UObject::PostLoad();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
