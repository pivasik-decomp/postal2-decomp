// --- repacked from src/auto/core/w252_func_1014AB90.cpp (0x1014AB90) ---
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

struct UObj { void execByteToBool(FFrame &Stack, unsigned char *Result); };
void UObj::execByteToBool(FFrame &Stack, unsigned char *Result) {
    unsigned int B = 0;
    Stack.Step(Stack.Object, &B);
    *Result = (unsigned char)(B & 1);
}
