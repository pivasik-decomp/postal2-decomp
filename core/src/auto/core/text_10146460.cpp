typedef unsigned char BYTE;
struct UObject;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
};
typedef void (__thiscall* Native)(UObject*, FFrame&, void* const);
extern Native GNativesHigh15[];

struct UObject {
    void execHighNative15(FFrame& Stack, void* const Result);
};

void UObject::execHighNative15(FFrame& Stack, void* const Result) {
    BYTE B = *Stack.Code++;
    GNativesHigh15[B](this, Stack, Result);
}
