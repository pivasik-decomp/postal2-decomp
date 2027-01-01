// --- repacked from Worker 6 w92 Batch 43 (0x1023C8B0) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) UFactory {
public:
    UFactory();
    ~UFactory();
    virtual void v0();
};
class F1023C8B0 : public UFactory {
public:
    F1023C8B0();
    virtual void v0();
};
F1023C8B0::F1023C8B0() {
    try {
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
