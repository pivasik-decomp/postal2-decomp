// --- repacked from src/auto/core/w252_func_1014E690.cpp (0x1014E690) ---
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
    unsigned short ReadWord() {
        unsigned short W = *(unsigned short *)Code;
        Code += 2;
        return W;
    }
    void *ReadObject() {
        void *O = *(void **)Code;
        Code += 4;
        return O;
    }
};

struct UObj { void execNot_PreBool(FFrame &Stack, int *Result); };
void UObj::execNot_PreBool(FFrame &Stack, int *Result) {
    int A = 0;
    Stack.Step(Stack.Object, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    *Result = !A;
}
