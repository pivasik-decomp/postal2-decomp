// --- repacked from Worker 6 w92 Batch 43 (0x102750A0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) UObject {
public:
    virtual void Destroy();
};
struct S102750A0 : public UObject {
    virtual void Destroy();
};
void S102750A0::Destroy() {
    try {
        UObject::Destroy();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
