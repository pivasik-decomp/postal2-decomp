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
    void Step(UObject* Context, void* const Result);
};
void FFrame::Step(UObject* Context, void* const Result) {
    INT B = *Code++;
    GNatives[B](Context, *this, Result);
}
