typedef unsigned char BYTE;
struct UObject;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
};
typedef void (__thiscall* Native)(UObject*, FFrame&, void* const);
extern Native GNativesHigh2[];

struct UObject {
    void execHighNative2(FFrame& Stack, void* const Result);
};

void UObject::execHighNative2(FFrame& Stack, void* const Result) {
    BYTE B = *Stack.Code++;
    GNativesHigh2[B](this, Stack, Result);
}
