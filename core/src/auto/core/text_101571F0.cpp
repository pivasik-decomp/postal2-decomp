// --- repacked from src/auto/core/w254_func_101571F0.cpp (0x101571F0) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct UObj {
    const TCHAR* __thiscall GetFullName(TCHAR* Str);
};

struct UNode : public UObj {
    BYTE pad[0x48];
    BYTE* Script; // +0x48
};

struct FFrame {
    void* vftable; // +0x00
    UNode* Node;   // +0x04
    UObj* Object;  // +0x08
    BYTE* Code;    // +0x0c
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A4A74[];
    extern TCHAR D_101A4AA0[];
    extern void* D_101F0000;
    extern void* D_101F0008;
    extern INT D_101F7F18;
    void __cdecl func_10160500(void* Ar, const TCHAR* Fmt, ...);
    void __cdecl func_101605A0(void* Ar, INT Event, const TCHAR* Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A4A74); throw; } }

extern "C" void __fastcall func_101571F0(FFrame* This, INT /*edx*/, const TCHAR* S, INT Event)
{
    guard(func_101571F0);
    if (Event != 0x2f9 && !D_101F7F18)
    {
        func_101605A0(D_101F0000, Event, D_101A4AA0, This->Object->GetFullName(0), This->Node->GetFullName(0), (INT)(This->Code - This->Node->Script), S);
    }
    else
    {
        func_10160500(D_101F0008, D_101A4AA0, This->Object->GetFullName(0), This->Node->GetFullName(0), (INT)(This->Code - This->Node->Script), S);
    }
    unguard;
}
