// --- repacked from src/auto/core/w252_func_1016DF70.cpp (0x1016DF70) ---
extern "C" void func_101369B0(void *dst, int n);
struct FArrAZT {
    unsigned char *Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    int AddZeroed(int n);
};
int FArrAZT::AddZeroed(int n) {
    int Index = ArrayNum;
    if ((ArrayNum += n) > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(1);
    }
    func_101369B0(Data + Index * 1, n * 1);
    return Index;
}

// --- repacked from src/auto/core/w254_func_1016DC90.cpp (0x1016DC90) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;
struct UObj {
    void* vftable; // +0x00
    INT Index;     // +0x04
    void __thiscall HashObject();
};
struct FArrayInt {
    INT Pop();
};
struct FArrayObj {
    UObj** Data;
    INT Add(INT Count);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AA310[];
    extern TCHAR D_101ACDCC[];
    extern TCHAR D_101ACDFC[];
    extern FArrayObj D_102E776C;
    extern INT D_102E7C94;
    extern INT D_102E7C98;
    void __cdecl func_10163010(const TCHAR* Expr, const TCHAR* File, INT Line);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ACDCC); throw; } }
extern "C" void __fastcall func_1016DC90(UObj* This, INT /*edx*/, INT InIndex)
{
    guard(func_1016DC90);
    if (InIndex == -1)
    {
        if (D_102E7C98)
        {
            InIndex = ((FArrayInt*)&D_102E7C94)->Pop();
            if (D_102E776C.Data[InIndex])
                func_10163010(D_101ACDFC, D_101AA310, 0xcf7);
        }
        else
        {
            InIndex = D_102E776C.Add(1);
        }
    }
    D_102E776C.Data[InIndex] = This;
    This->Index = InIndex;
    This->HashObject();
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016DEC0.cpp (0x1016DEC0) ---
struct ObjArr {
    void __thiscall AddItem(void* const& Item);
};
struct RegObj {
    void __thiscall Register();
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101ACC94[];
    extern ObjArr D_102E81A4;
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ACC94); throw; } }
void __thiscall RegObj::Register()
{
    guard(Register);
    void* Self = this;
    D_102E81A4.AddItem(Self);
    unguard;
}
