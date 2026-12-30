typedef unsigned char BYTE;
typedef unsigned int DWORD;
typedef unsigned __int64 QWORD;
typedef int EName;
struct FOutputDevice {
    void* Vtbl;
    void Logf(EName E, const wchar_t* Fmt, ...);
};
class UObject;
struct FFrame : public FOutputDevice {
    void* Node;
    UObject* Object;
    BYTE* Code;
    BYTE* Locals;
};
struct FState {
    BYTE Pad[0x70];
    QWORD ProbeMask;
    QWORD IgnoreMask;
};
struct FStateFrame {
    BYTE Pad[0x1C];
    FState* StateNode;
    QWORD ProbeMask;
};
struct FNameEntry {
    int Index;
    DWORD Flags;
    int HashNext;
    wchar_t Name[1];
};
struct FName {
    int Index;
    static FNameEntry** Names;
};
class UObject {
public:
    BYTE Pad0[0x0C];
    FStateFrame* StateFrame;
    BYTE Pad1[0x14];
    FState* Class;
    void execEnable(FFrame& Stack, void* const Result);
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern Native GNatives[256];
extern Native GEndParms;
#define STEP(s, res) do { int b = *(s).Code++; ((s).Object->*GNatives[b])(s, res); } while(0)
#define P_FINISH do { Stack.Code++; if (*Stack.Code == 66) { Stack.Code++; (Stack.Object->*GEndParms)(Stack, 0); } } while(0)

void UObject::execEnable(FFrame& Stack, void* const Result) {
    FName N;
    N.Index = 0;
    STEP(Stack, &N);
    if (N.Index >= 300 && N.Index < 364 && StateFrame) {
        FState* S = StateFrame->StateNode;
        QWORD ProbeMask = S->ProbeMask | Class->ProbeMask;
        QWORD Bit = ((QWORD)1) << (N.Index - 300);
        StateFrame->ProbeMask |= (Bit & ProbeMask & S->IgnoreMask);
    } else {
        Stack.Logf(789, L"Enable: '%s' is not a probe function", FName::Names[N.Index]->Name);
    }
    P_FINISH;
}
