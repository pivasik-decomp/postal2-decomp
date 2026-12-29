typedef unsigned char BYTE;
typedef int INT;
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
};
struct UObject {
    void execHighNative0(FFrame& Stack, void* const Result);
};
void UObject::execHighNative0(FFrame& Stack, void* const Result) {
    BYTE B = *Stack.Code++;
    GNatives[B](this, Stack, Result);
}
