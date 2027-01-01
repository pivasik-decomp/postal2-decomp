// --- repacked from Worker 6 w92 Batch 43 (0x1023C970) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C18C4[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) UFactory {
public:
    UFactory();
    ~UFactory();
    virtual void v0();
};
class F1023C970 : public UFactory {
public:
    F1023C970();
    virtual void v0();
};
F1023C970::F1023C970() {
    try {
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C18C4);
        throw;
    }
}
