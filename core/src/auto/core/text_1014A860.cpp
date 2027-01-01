// --- repacked from src/auto/core/w252_func_1014A980.cpp (0x1014A980) ---
struct FFrame;
typedef void (__thiscall *NativeFn)(void *, FFrame &, void *);
extern NativeFn D_10238C98[256];
extern NativeFn D_10238DA0;
struct FFrame {
    char pad0[8];
    void *Object;
    unsigned char *Code;
    void Step(void *Context, void *Result) {
        int B = *Code++;
        D_10238C98[B](Context, *this, Result);
    }
};

struct UObj { void execIntToByte(FFrame &Stack, unsigned char *Result); };
void UObj::execIntToByte(FFrame &Stack, unsigned char *Result) {
    int I = 0;
    Stack.Step(Stack.Object, &I);
    *Result = (unsigned char)I;
}
