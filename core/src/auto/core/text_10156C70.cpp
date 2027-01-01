// --- repacked from src/auto/core/w252_func_10157020.cpp (0x10157020) ---
typedef unsigned char BYTE;
typedef unsigned int DWORD;
typedef unsigned long long QWORD;
typedef int INT;
struct UFunction {
    char pad0[0x20];
    INT iNativeOrIndex; // 0x20
    char pad24[0x4C];
    DWORD FunctionFlags; // 0x70
};
struct UState {
    char pad0[0x20];
    QWORD ProbeMask; // 0x20
};
struct UObj;
struct FFrame {
    char pad0[0x04];
    UFunction* Node; // 0x04
    UObj* Object;    // 0x08
    BYTE* Code;      // 0x0C
    BYTE* Locals;    // 0x10
};
typedef void (__thiscall *Native)(UObj*, FFrame&, void*);
extern "C" Native D_10238C98[];
extern "C" Native D_10238DA0;
extern "C" INT D_1023D0A0;
extern "C" const unsigned short D_101A63D8[];
extern "C" void __cdecl func_101369B0(void*, INT);
extern "C" void __cdecl func_101605A0(FFrame*, INT, const unsigned short*, INT);
struct UObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual INT IsProbing(UFunction*, BYTE*, INT); // +0x20
    char pad4[0x08];
    UState* StateFrame; // 0x0C
    char pad10[0x0C];
    DWORD ObjectFlags; // 0x1C
    void ProcessInternal(FFrame& Stack, void* Result);
};
void UObj::ProcessInternal(FFrame& Stack, void* Result) {
    DWORD Flag = Stack.Node->FunctionFlags & 0x20;
    if (!IsProbing(Stack.Node, Stack.Locals, 0)) {
        INT Index = Stack.Node->iNativeOrIndex;
        if (Index >= 300 && Index < 364 && StateFrame) {
            if (!((StateFrame->ProbeMask & ((QWORD)1 << (Index - 300)))))
                return;
        }
        if (!(ObjectFlags & Flag)) {
            ObjectFlags |= Flag;
            BYTE Buffer[1024];
            func_101369B0(Buffer, 12);
            if (++D_1023D0A0 > 1000)
                func_101605A0(&Stack, 0x2F9, D_101A63D8, 1000);
            while (*Stack.Code != 4) {
                INT B = *Stack.Code++;
                (D_10238C98[B])(Stack.Object, Stack, Buffer);
            }
            Stack.Code++;
            INT B = *Stack.Code++;
            (D_10238C98[B])(Stack.Object, Stack, Result);
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                D_10238DA0(Stack.Object, Stack, Result);
            }
            ObjectFlags &= ~Flag;
            D_1023D0A0--;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10156C70.cpp (0x10156C70) ---
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
struct UField;
struct FFrame_10156C70 {
    UField* Node;
    void* Object;
};
struct UField {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(void* a);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual int v13();
    void* Helper(void* a, int b, void* c, void* d);
    void Exec(void* Result, FFrame_10156C70& Stack, void* a, void* b);
};
void UField::Exec(void* Result, FFrame_10156C70& Stack, void* a, void* b) {
    try {
        if (Stack.Node && Stack.Node->v13()) {
            Stack.Node = 0;
            Stack.Object = 0;
        }
        if (Stack.Node) {
            Stack.Node->v4(Stack.Node->Helper(Stack.Object, 0, a, b));
        } else {
            v4(Helper(Result, 0, a, b));
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}
