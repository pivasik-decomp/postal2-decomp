class UObject {
public:
    virtual ~UObject();
};
struct FFrame;
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) Native GNatives[];
struct FFrame {
    char pad[0x8];
    UObject* Object;
    unsigned char* Code;
    void Step(UObject* Context, void* const Result) {
        int B = *Code++;
        (Context->*GNatives[B])(*this, Result);
    }
};
class __declspec(dllimport) FVector {
public:
    float X, Y, Z;
    FVector();
};
struct S10523940 {
    char pad[0x1dc];
    unsigned int Flags;
    int func_10524350(FVector V);
    void func_10523940(FFrame& Stack, void* Result);
};
void S10523940::func_10523940(FFrame& Stack, void* Result) {
    FVector V;
    Stack.Step(Stack.Object, &V);
    Stack.Code++;
    if (*Stack.Code == 0x42)
        Stack.Step(Stack.Object, 0);
    Flags &= ~0x200u;
    *(int*)Result = func_10524350(V);
}
