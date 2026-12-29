typedef unsigned char BYTE;
typedef int INT;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
};
struct UObject {
    void execIntConstByte(FFrame& Stack, void* const Result);
};
void UObject::execIntConstByte(FFrame& Stack, void* const Result) {
    *(INT*)Result = *Stack.Code++;
}
