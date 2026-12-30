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
struct S1051B2F0 {
    void func_10518B10(int A, int B);
    void func_1051B2F0(FFrame& Stack, void* Result);
};
void S1051B2F0::func_1051B2F0(FFrame& Stack, void* Result) {
    int A = 0;
    Stack.Step(Stack.Object, &A);
    int B = 0;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42)
        Stack.Step(Stack.Object, 0);
    func_10518B10(A, B);
}
