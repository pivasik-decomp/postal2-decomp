// --- repacked from src/auto/window/w129_11034BC0.cpp (0x11034BC0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) int GUnicodeOS;
struct FOutputDeviceError { __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...); };
__declspec(dllimport) FOutputDeviceError* GError;
extern "C" __declspec(dllimport) void* __stdcall LoadMenuW(void*, const wchar_t*);
extern "C" __declspec(dllimport) void* __stdcall LoadMenuA(void*, const char*);
void PatchMenu_11034BC0(void* Menu, void* a, void* b);
void* fn_11034BC0(void* Inst, unsigned short Id, void* a, void* b) {
    guard(fn_11034BC0);
    void* Menu = GUnicodeOS ? LoadMenuW(Inst, (const wchar_t*)(unsigned int)Id)
                            : LoadMenuA(Inst, (const char*)(unsigned int)Id);
    if (!Menu) GError->Logf(L"fail", b, a);
    PatchMenu_11034BC0(Menu, a, b);
    return Menu;
    unguard;
}
