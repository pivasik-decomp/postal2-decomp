// --- repacked from src/auto/core/w254_func_1016CCE0.cpp (0x1016CCE0) ---
typedef unsigned short TCHAR;
extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101AC724[];
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);
struct FArchive;
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int IsPendingKill();
    int Index;
    unsigned char pad08[0x10];
    UObject* Outer;
    unsigned int ObjectFlags;
    void SetFlags(unsigned int NewFlags) { ObjectFlags |= NewFlags; }
};
struct FLinkerSave {
    unsigned char pad00[0xe4];
    int* ObjectIndices;
};
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(UObject*& Obj);
};
struct FArchiveSaveTagExports {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(UObject*& Obj);
    unsigned char pad04[0x3c];
    FLinkerSave* Linker;
    FArchiveSaveTagExports& __thiscall Tag(UObject*& Obj);
};
FArchiveSaveTagExports& FArchiveSaveTagExports::Tag(UObject*& Obj) {
    try {
        if (Obj && !Obj->IsPendingKill()) {
            if (!(Obj->ObjectFlags & 0x4000) || (Obj->ObjectFlags & 0x4)) {
                Linker->ObjectIndices[Obj->Index]++;
                if (!(Obj->ObjectFlags & 0x10)) {
                    Obj->SetFlags(0x8);
                    if (!(Obj->ObjectFlags & 0x400000))
                        Obj->SetFlags(0x40000);
                    if (!(Obj->ObjectFlags & 0x100000))
                        Obj->SetFlags(0x10000);
                    if (!(Obj->ObjectFlags & 0x200000))
                        Obj->SetFlags(0x20000);
                    UObject* Outer = Obj->Outer;
                    if (Outer)
                        *this << Outer;
                }
            }
        }
        return *this;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101AC724);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_1016CE30.cpp (0x1016CE30) ---
typedef int INT;
typedef unsigned int DWORD;
typedef unsigned char BYTE;
struct FNameEntry {
    INT f00;
    DWORD Flags;
    void SetFlags(DWORD NewFlags) { Flags |= NewFlags; }
};
struct FName {
    INT Index;
    INT GetIndex() const { return Index; }
};
struct Linker {
    BYTE pad[0xf0];
    INT* NameMap;
    INT& GetNameMap(INT i) { return NameMap[i]; }
};
struct ArTag {
    BYTE pad0[0x3c];
    DWORD ContextFlags;
    Linker* L;
    FArchive& __thiscall Ser(FName& N);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AC768[];
    extern FNameEntry** D_102E15F0;
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AC768); throw; } }
FArchive& __thiscall ArTag::Ser(FName& N)
{
    guard(ArTag::Ser);
    D_102E15F0[N.Index]->SetFlags(ContextFlags | 0x10);
    L->NameMap[N.GetIndex()]++;
    return *(FArchive*)this;
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016CF00.cpp (0x1016CF00) ---
struct UObj {
    BYTE pad[0x18];
    INT Index;
    const TCHAR* __thiscall GetFullName(TCHAR* Str);
};
struct IntArr {
    INT* Data;
    INT Num;
    INT Max;
};
struct ArCheck {
    BYTE pad0[0x3c];
    INT Flag;
    void* Log;
    INT TargetIndex;
    BYTE pad48[0x4];
    IntArr* Arr;
    FArchive& __thiscall Ser(UObj*& Obj);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AB7B0[];
    extern TCHAR D_101AB7F4[];
    extern TCHAR D_101AB820[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    void __cdecl func_10160500(void*, const TCHAR*, ...);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AB7B0); throw; } }
FArchive& __thiscall ArCheck::Ser(UObj*& Obj)
{
    guard(FArchiveCheck::operator<<);
    if (Obj && Obj->Index != TargetIndex)
    {
        INT i;
        for (i = 0; i < Arr->Num; i++)
            if (Arr->Data[i] == Obj->Index)
                break;
        if (i == Arr->Num)
        {
            if (!Flag)
            {
                func_10160500(Log, D_101AB7F4, Obj->GetFullName(0));
            }
            func_10160500(Log, D_101AB820, Obj->GetFullName(0));
            Flag = 1;
        }
    }
    return *(FArchive*)this;
    unguard;
}
