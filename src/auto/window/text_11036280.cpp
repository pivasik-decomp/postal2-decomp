// --- repacked from src/auto/window/w128_11036280.cpp (0x11036280) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Item_11036280 { virtual void v0(); virtual ~Item_11036280(); };
struct B_11036280 { void Base(); };
struct W_11036280 : B_11036280 {
    char pad[0x3c];
    Item_11036280* A;
    Item_11036280* B;
    Item_11036280* C;
    void fn_11036280();
};
void W_11036280::fn_11036280() {
    guard(W_11036280::fn_11036280);
    Base();
    delete A;
    delete B;
    delete C;
    unguard;
}
