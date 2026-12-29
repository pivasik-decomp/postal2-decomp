typedef unsigned char BYTE;
struct UObject;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
};
typedef void (__thiscall* Native)(UObject*, FFrame&, void* const);
extern Native GNativesHigh9[];

struct UObject {
    void execHighNative9(FFrame& Stack, void* const Result);
};

void UObject::execHighNative9(FFrame& Stack, void* const Result) {
    BYTE B = *Stack.Code++;
    GNativesHigh9[B](this, Stack, Result);
}
