// --- repacked from Worker 6 w92 Batch 47 (0x1103AF80) ---
typedef void* HWND;
typedef void* HICON;
typedef void* HGDIOBJ;
typedef void* HINSTANCE;
struct RECT { int left, top, right, bottom; };
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    extern HINSTANCE D_11075C3C;
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) extern int GUnicodeOS;
__declspec(dllimport) extern int GIsEditor;

extern "C" const wchar_t D_11054F54[];
struct FArchive {};
struct UObject {
    __declspec(dllimport) virtual void Serialize(FArchive& Ar);
};
struct Elem3A {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(FArchive& Ar);
};
extern "C" {
    extern Elem3A** D_1107628C;
    extern int D_11076290;
    extern Elem3A** D_1107679C;
    extern int D_110767A0;
}
struct W3AF80 : UObject {
    void __thiscall Ser(FArchive& Ar);
};
void __thiscall W3AF80::Ser(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        for (int i = 0; i < D_11076290; i++) D_1107628C[i]->v3(Ar);
        for (int i = 0; i < D_110767A0; i++) D_1107679C[i]->v3(Ar);
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_11054F54); throw; }
}
