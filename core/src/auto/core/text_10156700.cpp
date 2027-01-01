// --- repacked from src/auto/core/w252_func_10156C00.cpp (0x10156C00) ---
struct UClass;
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual UObject *GetNext();
    char pad[0x20];
    UClass *Class;
    UClass *Super;
    UObject *HashNext;
    int pad2[3];
    UObject *Children;
};
extern UClass D_10237AE0;
struct Iter {
    UObject *Obj;
    UObject *Field;
    void Next();
};
void Iter::Next() {
    while (Obj) {
        while (Field) {
            for (UClass *c = Field->Class; c; c = ((UObject *)c)->Super) {
                if (c == &D_10237AE0)
                    return;
            }
            Field = Field->HashNext;
        }
        Obj = Obj->GetNext();
        if (Obj)
            Field = Obj->Children;
    }
}

// --- repacked from src/auto/core/w254_func_10156700.cpp (0x10156700) ---
typedef unsigned short TCHAR;
typedef unsigned short WORD;
typedef unsigned int DWORD;
typedef int INT;
typedef int UBOOL;
extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101A4B88[];
extern "C" TCHAR D_101A4BB8[];
extern "C" void* D_101F0000;
extern "C" DWORD D_101F9750;
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);
extern "C" void __cdecl func_101605A0(void* Out, INT Type, const TCHAR* Fmt, ...);
struct FNameEntry {
    unsigned char pad00[0x0c];
    TCHAR Name[1];
};
extern "C" FNameEntry** D_102E15F0;
struct FName {
    INT Index;
    const TCHAR* operator*() const { return D_102E15F0[Index]->Name; }
    operator UBOOL() const { return Index != 0; }
    UBOOL operator==(const FName& Other) const { return Index == Other.Index; }
};
struct FLabelEntry {
    FName Name;
    INT iCode;
};
struct UState {
    unsigned char pad00[0x20];
    FName Name;
    unsigned char pad24[0x04];
    UState* SuperState;
    unsigned char pad2C[0x1c];
    unsigned char* ScriptData;
    unsigned char pad4C[0x38];
    WORD LabelTableOffset;
    UState* GetSuperState() const { return SuperState; }
};
struct FStateFrame {
    unsigned char pad00[0x04];
    UState* StateNode;
    unsigned char pad08[0x04];
    unsigned char* Code;
    unsigned char pad10[0x0c];
    UState* StateNodeCur;
    unsigned char pad20[0x08];
    INT LatentAction;
};
struct UObject_10156700 {
    unsigned char pad00[0x0c];
    FStateFrame* StateFrame;
    const TCHAR* __thiscall GetFullName(TCHAR* Str) const;
    UBOOL __thiscall GotoLabel(FName FindLabel);
};
UBOOL UObject_10156700::GotoLabel(FName FindLabel) {
    try {
        if (StateFrame) {
            StateFrame->LatentAction = 0;
            if (FindLabel) {
                for (UState* SourceState = StateFrame->StateNodeCur; SourceState; SourceState = SourceState->GetSuperState()) {
                    if (SourceState->LabelTableOffset != 0xFFFF) {
                        for (FLabelEntry* Entry = (FLabelEntry*)&SourceState->ScriptData[SourceState->LabelTableOffset]; Entry->Name; Entry++) {
                            if (Entry->Name == FindLabel) {
                                StateFrame->StateNode = SourceState;
                                StateFrame->Code = &SourceState->ScriptData[Entry->iCode];
                                if (D_101F9750 & 2)
                                    func_101605A0(D_101F0000, 0x34a, D_101A4BB8, GetFullName(0), *SourceState->Name, *FindLabel);
                                return 1;
                            }
                        }
                    }
                }
            }
            StateFrame->Code = 0;
        }
        return 0;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A4B88);
        throw;
    }
}
