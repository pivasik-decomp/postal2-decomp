// --- repacked from src/auto/core/w252_func_1014B4E0.cpp (0x1014B4E0) ---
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

struct FVector {
    float X, Y, Z;
    FVector() : X(0), Y(0), Z(0) {}
    FVector SafeNormal() const;
};
struct UObj { void execNormal(FFrame &Stack, FVector *Result); };
void UObj::execNormal(FFrame &Stack, FVector *Result) {
    FVector A;
    Stack.Step(Stack.Object, &A);
    *Result = A.SafeNormal();
}
