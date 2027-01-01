// --- repacked from src/auto/window/w127_1101A4F0.cpp (0x1101A4F0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
template<class T> struct __declspec(dllimport) TArray { T& operator()(int i); };
struct O_1101A4F0 { char pad[0x4d8]; TArray<unsigned char> Data; };
struct S_1101A4F0 { virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(void* P); };
struct W_1101A4F0 { char pad[0x60]; O_1101A4F0* Obj; void fn_1101A4F0(S_1101A4F0* S, int B); };
void W_1101A4F0::fn_1101A4F0(S_1101A4F0* S, int B) { guard(W_1101A4F0::fn_1101A4F0); S->v24(&Obj->Data(0)); unguard; }
