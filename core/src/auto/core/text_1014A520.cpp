typedef unsigned char BYTE;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
};
struct UObject {
    void execByteConst(FFrame& Stack, void* const Result);
};
void UObject::execByteConst(FFrame& Stack, void* const Result) {
    *(BYTE*)Result = *Stack.Code++;
}
