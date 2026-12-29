typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UObject;
struct FFrame;
struct FName {
    DWORD Index;
    FName(DWORD InIndex) : Index(InIndex) {}
};
struct FStateFrame {
    BYTE Pad0[0x1C];
    UObject* StateNode;
};
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GDebugInfo;
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
};
struct UObject {
    void* Vtbl;
    DWORD Pad4;
    DWORD Pad8;
    FStateFrame* StateFrame;
    BYTE Pad10[0x10];
    DWORD Name;
    void execGetStateName(FFrame& Stack, void* const Result);
};
void UObject::execGetStateName(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    *(FName*)Result = (StateFrame && StateFrame->StateNode) ? FName(StateFrame->StateNode->Name) : FName(0);
}
