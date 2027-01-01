// --- repacked from src/auto/core/w254_func_10154B80.cpp (0x10154B80) ---
struct FNameEntry {
    char Pad[0x0c];
    wchar_t Name[1];
};

struct FName {
    int Index;
    FName() : Index(0) {}
    FName(int i) : Index(i) {}
    const wchar_t* operator*() const {
        extern FNameEntry** D_102E15F0;
        return D_102E15F0[Index]->Name;
    }
};

struct FState {
    char Pad[0x20];
    int NameIndex;
};

struct FStateFrame {
    char Pad[0x1c];
    FState* StateNode;
};

struct FFrame {
    char Pad[0x08];
    struct UObject* Object;
    unsigned char* Code;
    void Step(struct UObject* Context, void* Result) {
        extern void (__thiscall* D_10238C98[])(UObject*, FFrame&, void*);
        int B = *Code++;
        (D_10238C98[B])(Context, *this, Result);
    }
};

extern "C" {
    extern void (__thiscall* D_10238C98[])(UObject*, FFrame&, void*);
    extern void (__thiscall* D_10238DA0)(UObject*, FFrame&, void*);
    extern FNameEntry** D_102E15F0;
    extern const wchar_t D_101A5B80[];
    extern const wchar_t D_101A5B08[];
    void __cdecl func_101605A0(void*, int, const wchar_t*, ...);
}

struct UObject {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual int GotoState(int StateName); // +0x3c
    virtual int GotoLabel(int LabelName); // +0x40

    char Pad[0x08];
    FStateFrame* StateFrame;
    char Pad2[0x14];
    FState* Class;

    const wchar_t* GetFullName(wchar_t* Str = 0);
    FName GetStateName() const {
        return (StateFrame && StateFrame->StateNode != Class) ? FName(StateFrame->StateNode->NameIndex) : FName(0);
    }
    void func_10154B80(FFrame& Stack, void* Result);
};

void UObject::func_10154B80(FFrame& Stack, void* Result)
{
    FName CurrentStateName = GetStateName();
    FName StateName = CurrentStateName;
    Stack.Step(Stack.Object, &StateName);
    FName LabelName(0);
    Stack.Step(Stack.Object, &LabelName);
    unsigned char* p = Stack.Code + 1;
    Stack.Code = p;
    if (*p == 0x42) {
        Stack.Code++;
        (D_10238DA0)(Stack.Object, Stack, 0);
    }

    int Res;
    if (StateName.Index != CurrentStateName.Index && (Res = GotoState(StateName.Index)) != 1) {
        if (Res == 0 && StateName.Index != 0 && StateName.Index != 0x2b2) {
            func_101605A0(&Stack, 0x315, D_101A5B80, GetFullName(0), *StateName, *LabelName);
        }
    } else if (!GotoLabel(LabelName.Index == 0 ? 0x64 : LabelName.Index) && LabelName.Index != 0) {
        func_101605A0(&Stack, 0x315, D_101A5B08, GetFullName(0), *StateName, *LabelName);
    }
}
