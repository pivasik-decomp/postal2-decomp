// --- repacked from src/auto/core/w252_func_10149370.cpp (0x10149370) ---
typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef int INT;
extern "C" void __cdecl func_101369B0(void*, INT);
struct UObj;
struct FFrame {
    char pad0[0x08];
    UObj* Object; // 0x08
    BYTE* Code;   // 0x0C
};
typedef void (__thiscall *Native)(UObj*, FFrame&, void*);
extern "C" Native D_10238C98[];
struct UObj {
    void execOptionalParm(FFrame& Stack, void* Result);
};
void UObj::execOptionalParm(FFrame& Stack, void* Result) {
    INT w = *(WORD*)Stack.Code;
    Stack.Code += 2;
    if (w != 0xFFFF) {
        BYTE Buffer[1024];
        func_101369B0(Buffer, 12);
        INT B = *Stack.Code++;
        (D_10238C98[B])(Stack.Object, Stack, Buffer);
    }
}
