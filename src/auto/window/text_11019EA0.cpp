// --- repacked from src/auto/window/w128_11019EA0.cpp (0x11019EA0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Owner_11019EA0 { char pad[0x40]; int Flag; };
struct W_11019EA0 {
    char pad[0x8];
    Owner_11019EA0* Owner;
    int GetCount();
    int fn_11019EA0(int IncludeHeader);
};
int W_11019EA0::fn_11019EA0(int IncludeHeader) {
    guard(W_11019EA0::fn_11019EA0);
    int h = IncludeHeader ? (Owner->Flag ? 0x14 : 0x10) : 0;
    int row = Owner->Flag ? 0x0c : 0x08;
    return h + GetCount() * row;
    unguard;
}
