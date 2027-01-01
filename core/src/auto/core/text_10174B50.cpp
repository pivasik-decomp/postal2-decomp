// --- repacked from src/auto/core/w254_func_10174B50.cpp (0x10174B50) ---
typedef unsigned short TCHAR;
struct ObjArr {
    void __thiscall RemoveItem(void* const& Item);
};
struct UnregObj {
    void __thiscall Unregister();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101ACCC4[];
    extern ObjArr D_102E81A4;
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ACCC4); throw; } }
void __thiscall UnregObj::Unregister()
{
    guard(Unregister);
    void* Self = this;
    D_102E81A4.RemoveItem(Self);
    unguard;
}

// --- repacked from src/auto/core/w254_func_10175070.cpp (0x10175070) ---
typedef int INT;
typedef unsigned int DWORD;
typedef unsigned char BYTE;
struct ObjRef {
    BYTE pad[0x488];
    DWORD Flags; // +0x488
};
struct ImportEntry {
    INT pad[5];
    void* SourceLinker; // +0x14
    INT SourceIndex;    // +0x18
};
struct ExportEntry {
    INT pad[7];
    struct {
        BYTE pad[0x24];
        ObjRef* Inner; // +0x24
    }* Object; // +0x1c
    INT pad8;
};
struct Linker {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void Destroy(INT Flag); // +0xc
    BYTE pad[0x24];
    void* LinkerRoot; // +0x28
    BYTE pad2[0x4c];
    ImportEntry* ImportData; // +0x78
    INT ImportNum;           // +0x7c
    INT pad80;
    ExportEntry* ExportData; // +0x84
    INT ExportNum;           // +0x88
    void __thiscall DetachExport(INT i);
    void __thiscall DetachAllLazyLoaders(INT LoadFirst);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AC5CC[];
    extern void** D_102E7784;
    extern INT D_102E7788;
    void __cdecl func_101662E0(const TCHAR*, ...);
    Linker* __cdecl func_10169EF0(void* Obj);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AC5CC); throw; } }
extern "C" void __cdecl func_10175070(void* Pkg, INT DynamicOnly, INT ForceLazyLoad)
{
    guard(ResetLoaders);
    for (INT i = D_102E7788 - 1; i >= 0; i--)
    {
        Linker* L = func_10169EF0(D_102E7784[i]);
        if (Pkg && L->LinkerRoot != Pkg)
        {
            for (INT j = 0; j < L->ImportNum; j++)
            {
                Linker* Src = (Linker*)L->ImportData[j].SourceLinker;
                if (Src && Src->LinkerRoot == Pkg)
                {
                    L->ImportData[j].SourceLinker = 0;
                    L->ImportData[j].SourceIndex = -1;
                }
            }
        }
        else if (DynamicOnly)
        {
            for (INT j = 0; j < L->ExportNum; j++)
            {
                if (L->ExportData[j].Object && !(L->ExportData[j].Object->Inner->Flags & 0x80))
                    L->DetachExport(j);
            }
        }
        else if (ForceLazyLoad)
        {
            L->DetachAllLazyLoaders(1);
        }
    }
    for (INT i = D_102E7788 - 1; i >= 0; i--)
    {
        Linker* L = func_10169EF0(D_102E7784[i]);
        if ((!Pkg || L->LinkerRoot == Pkg) && !DynamicOnly)
        {
            if (L)
                L->Destroy(1);
        }
    }
    unguard;
}
