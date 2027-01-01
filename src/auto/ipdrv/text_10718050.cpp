// --- repacked from Worker 6 w92 Batch 45 (0x10718050) ---
extern "C" char D_10726098[];
extern "C" char D_10726098[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
class __declspec(dllimport) FFeedbackContext : public FOutputDevice {};
__declspec(dllimport) FFeedbackContext* GWarn;
struct S10718050 {
    void Foo(int a);
    void Do(int a);
};
void S10718050::Do(int a) {
    try {
        GWarn->Logf((const wchar_t*)D_10726098);
        Foo(a);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_10726098);
        throw;
    }
}
