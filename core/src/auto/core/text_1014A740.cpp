struct UObject;
struct FFrame {
    char pad0[0x8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (__thiscall *NativeFn)(UObject*, FFrame&, void*);
extern "C" NativeFn D_1023CC98[];
struct UObject {
    void execPrimitiveCast(FFrame& Stack, void* Result);
};
void UObject::execPrimitiveCast(FFrame& Stack, void* Result) {
    int B = *Stack.Code++;
    D_1023CC98[B](Stack.Object, Stack, Result);
}
