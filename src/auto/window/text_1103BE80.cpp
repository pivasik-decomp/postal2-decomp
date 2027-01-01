// --- repacked from src/auto/window/w135_1103BE80.cpp (0x1103BE80) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
#define check(expr) { if(!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
struct BaseObj {
    virtual void v0();
    virtual ~BaseObj();
};
extern BaseObj** GArrData;
extern int GArrNum;
void __stdcall fn_1103BE80(int a) {
    guard(fn_1103BE80);
    while (GArrNum) {
        BaseObj* p = GArrData[0];
        if (p) delete p;
        int idx = -1;
        for (int i = 0; i < GArrNum; i++) {
            if (GArrData[i] == p) { idx = i; break; }
        }
#line 295 "Window.cpp"
        check(idx == -1);
    }
    unguard;
}
