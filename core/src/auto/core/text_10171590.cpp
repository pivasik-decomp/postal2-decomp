// --- repacked from src/auto/core/w254_func_10171590.cpp (0x10171590) ---
struct UObject10171590 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void PostEditChange(); // +0x4c
    int IsA(void* cls);
    void SaveConfig(int flags, const void* fname);
};

struct UClass10171590 {
    unsigned char pad0[0x4d8];
    unsigned char* Defaults;
    UObject10171590* GetDefaultObject();
};

struct UProperty10171590 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37(); virtual void p38();
    virtual void ImportText(const wchar_t* s, void* dst, int flag); // +0x9c
};

extern "C" {
    extern char _D_101AB09C[];
    extern char _D_101A0014[];
    extern char _D_102E6D60[];
    extern int _D_102E7770;
    extern UObject10171590** _D_102E776C;
    void __cdecl appUnwindf(const void* fmt, ...);
}

struct FObjIter10171590 {
    void* Cls;
    int Index;
    FObjIter10171590(void* c);
    void Next();
    UObject10171590* operator*() const { return _D_102E776C[Index]; }
    operator int() const { return Index < _D_102E7770; }
};

extern "C" void __cdecl w254_10171590(const wchar_t* Section, UClass10171590* Class, UProperty10171590* Prop, int Offset, int bUpdate) {
    try {
        if (bUpdate) {
            for (FObjIter10171590 It(_D_102E6D60); It; It.Next()) {
                int idx = It.Index;
                UObject10171590* Obj = _D_102E776C[idx];
                if (Obj->IsA(Class)) {
                    Prop->ImportText(Section, (char*)Obj + Offset, 1);
                    _D_102E776C[idx]->PostEditChange();
                }
            }
        }
        Prop->ImportText(Section, Class->Defaults + Offset, 1);
        Class->GetDefaultObject()->SaveConfig(0x4000, 0);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101AB09C);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10171700.cpp (0x10171700) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct UObj {
    BYTE pad0[0x8];
    UObj* HashNext;
    BYTE padc[0x14];
    INT NameIndex;
    void __thiscall HashObject();
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101ACD48[];
    extern UObj* D_102E22E8[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ACD48); throw; } }

void __thiscall UObj::HashObject()
{
    guard(UObject::HashObject);
    INT iHash = NameIndex & 0xfff;
    HashNext = D_102E22E8[iHash];
    D_102E22E8[iHash] = this;
    unguard;
}

// --- repacked from src/auto/core/w254_func_101717C0.cpp (0x101717C0) ---
extern "C" {
    void appMemset(void* Dest, int Val, int Count);
    void appUnwindf(const wchar_t* Fmt, ...);
    void call_10171A30(void* Self, int v, int f28, int z1, int z2, void* p, int z3);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101AB050[];
}

struct FSrc {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual int GetVal();
    int pad[5];
    int f18;   // 0x18
    int pad2[3];
    int f28;   // 0x28
};

struct FState101717C0 {
    int f00;   // 0x00
    int f04;   // 0x04
    int pad[4];
    int f18;   // 0x18
    int pad2[2];
    FSrc* f24; // 0x24

    void Init(FSrc* Src, int bFlag);
};

void FState101717C0::Init(FSrc* Src, int bFlag) {
    try {
        appMemset(this, 0, 0x28);
        f00 = *(int*)Src;
        f24 = Src;
        f04 = -1;
        if (bFlag) {
            f18 = Src->f18;
        }
        call_10171A30(this, Src->GetVal(), Src->f28, 0, 0, bFlag ? this : 0, 0);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        appUnwindf(_D_101A0014, _D_101AB050);
        throw;
    }
}

// --- repacked from src/auto/core/w252_func_10171C60.cpp (0x10171C60) ---
extern "C" void func_1013A230(void *dst, const void *src, int n);
struct FArrIns {
    unsigned char *Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void Insert(int Index, int Count);
};
void FArrIns::Insert(int Index, int Count) {
    int OldNum = ArrayNum;
    if ((ArrayNum += Count) > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(4);
    }
    func_1013A230(Data + (Index + Count) * 4, Data + Index * 4, (OldNum - Index) * 4);
}
