typedef unsigned char BYTE;
struct UObject;
struct FFrame {
    BYTE Pad0[0x08];
    UObject* Object;
    BYTE* Code;
};
typedef void (__thiscall* Native)(UObject*, FFrame&, void* const);
extern Native GDebugInfo;
extern "C" float appFrand();

struct UObject {
    void execFRand(FFrame& Stack, void* const Result);
};
void UObject::execFRand(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        GDebugInfo(Stack.Object, Stack, 0);
    }
    *(float*)Result = appFrand();
}
