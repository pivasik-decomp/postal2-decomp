// --- repacked from src/auto/window/w128_1101A880.cpp (0x1101A880) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct W_1101A880;
struct Ret_1101A880 { int a, b, c; };
struct Sub_1101A880 {
    int A(W_1101A880*);
    Ret_1101A880 B(int);
};
struct Owner_1101A880 { char pad[0x44]; Sub_1101A880 Sub; };
struct W_1101A880 {
    char pad[0x8];
    Owner_1101A880* Owner;
    Ret_1101A880 fn_1101A880();
};
Ret_1101A880 W_1101A880::fn_1101A880() {
    guard(W_1101A880::fn_1101A880);
    return Owner->Sub.B(Owner->Sub.A(this));
    unguard;
}
