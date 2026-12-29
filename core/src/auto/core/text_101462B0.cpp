typedef unsigned char BYTE;
struct UObject;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
};
typedef void (__thiscall* Native)(UObject*, FFrame&, void* const);
extern Native GNativesHigh6[];

struct UObject {
    void execHighNative6(FFrame& Stack, void* const Result);
};

void UObject::execHighNative6(FFrame& Stack, void* const Result) {
    BYTE B = *Stack.Code++;
    GNativesHigh6[B](this, Stack, Result);
}
